// name: hkaNURBS::RemoveKnotsBoundCurve  // src: GUESS (confidence: high) (hkaNURBS::R..., matching code, ; GlobalCurveApproxErrBnd calls it for each degree)
// Takes knots out of a curve, the ones that move it least first, as long as no sample gets further away than the tolerance. `errors` has how
// far each sample is away already. Returns how many it took out.
#include "havok_array_size.h"
#include "havok_nurbs.h"

using havok::Knots;
using havok::Points;
using FloatArray = clib::hkArrayOf<float>;

// Sets how far the curve would move without a knot, for a range of knots.
extern "C" void hkaNURBS_ComputeKnotRemovalBounds(int lastPoint, int degree, const Knots* knots, const Points* controlPoints, FloatArray* bounds, int first, int last);  // 140cb6650
extern "C" int hkaNURBS_MinIndex(const FloatArray* values, int count);  // 140cb8230: FindSmallest
extern "C" int hkaNURBS_Multiplicity(int index, int lastKnot, const Knots* knots);  // 140cb5500: multiplicity
extern "C" int hkaNURBS_Find(float value, const FloatArray* sorted, int last);  // 140cb6910: the place of the last one that is not larger
extern "C" float hkaNURBS_OneBasisFunction(int degree, int lastKnot, const Knots* knots, int index, float parameter);  // 140cb44f0: OneBasisFunction
extern "C" int hkaNURBS_RemoveCurveKnot(int lastPoint, int degree, Knots* knots, Points* controlPoints, float parameter, int knotIndex, int multiplicity, int times,
                                        float tolerance);  // RemoveCurveKnot
extern "C" void hkaNURBS_Remove(int index, FloatArray* values, int count);  // 140cb7ad0: removes a number
extern "C" int hkaNURBS_UniqueKnot(int index, const Knots* knots, int lastKnot);  // 140cb7a60: the last knot equal to one

namespace {
constexpr float kRealMax = 3.40282002e+38f;  // hkReal's maximum: this knot stays

__forceinline FloatArray CopyOf(const FloatArray& array) {
    FloatArray copy;
    havok::InitArray(copy);
    if (array.size > 0) {
        int bytes = array.size * (int)sizeof(float);
        copy.items = (float*)havok::ContainerHeap()->bufAlloc(&bytes);
        copy.capacityAndFlags = bytes / (int)sizeof(float);
    }
    for (int i = 0; i < array.size; ++i) copy.items[i] = array.items[i];
    return copy;
}
__forceinline void InitUnfilled(FloatArray& array, int size) {
    havok::InitArray(array);
    if (size) {
        int bytes = size * (int)sizeof(float);
        array.items = (float*)havok::ContainerHeap()->bufAlloc(&bytes);
        if (bytes / (int)sizeof(float))
            array.capacityAndFlags = bytes / (int)sizeof(float);
    }
}
}

extern "C" int sub_140cb5590(int* lastControlPoint, int degree, Knots* knots, Points* controlPoints, int lastSample, const FloatArray* parameters,
                             FloatArray* errors, float tolerance) {
    const float never = kRealMax;
    const int lastBefore = *lastControlPoint;
    int lastKnot = lastBefore + degree + 1;
    FloatArray bounds, changes, newErrors, unused, alsoUnused;
    havok::InitArray(bounds, lastKnot + 1, never);
    havok::InitArray(changes, lastSample + 1, 0.0f);
    havok::InitArray(newErrors, lastSample + 1, 0.0f);
    InitUnfilled(unused, lastSample + 1);  // retail makes these two and never looks at them
    InitUnfilled(alsoUnused, lastSample + 1);

    hkaNURBS_ComputeKnotRemovalBounds(*lastControlPoint, degree, knots, controlPoints, &bounds, degree + 1, lastKnot - degree - 1);
    for (;;) {
        const int knot = hkaNURBS_MinIndex(&bounds, lastKnot + 1);
        const int multiplicity = hkaNURBS_Multiplicity(knot, lastKnot, knots);
        const float bound = bounds.items[knot];
        if (bound == never)
            break;
        // The control point that is given up, and how much of it the others take over.
        const float* const u = knots->items;
        int point;
        float part;
        if ((degree + multiplicity) % 2 == 0) {
            point = knot - (degree + multiplicity) / 2;
            part = 0.0f;
        } else {
            point = knot - (degree + multiplicity + 1) / 2 + 1;
            part = (u[knot] - u[point]) / (u[point + degree + 1] - u[point]);
        }
        const int firstSample = hkaNURBS_Find(u[point], parameters, lastSample);
        const int endSample = hkaNURBS_Find(u[point + degree + 1], parameters, lastSample);
        float largest = 0.0f;
        for (int i = firstSample; i < endSample; ++i) {
            const float basis = hkaNURBS_OneBasisFunction(degree, lastKnot, knots, point, parameters->items[i]);
            changes.items[i] = basis * ((1.0f - part) * bounds.items[knot]);
            newErrors.items[i] = changes.items[i] + errors->items[i];
            if (!(largest > newErrors.items[i]))
                largest = newErrors.items[i];
        }
        if (largest > tolerance) {
            bounds.items[knot] = never;
            continue;
        }

        FloatArray unusedCopy = CopyOf(*errors);
        for (int i = firstSample; i < endSample; ++i) errors->items[i] = newErrors.items[i];
        hkaNURBS_RemoveCurveKnot(*lastControlPoint, degree, knots, controlPoints, knots->items[knot], knot, multiplicity, 1, never);
        --*lastControlPoint;
        --lastKnot;
        const bool isDone = lastKnot + 1 <= 2 * degree + 2;
        if (!isDone) {
            hkaNURBS_Remove(knot, &bounds, lastKnot + 1);
            const int end = knot - multiplicity + degree;
            const int start = knot - degree;
            const int last = hkaNURBS_UniqueKnot(end < *lastControlPoint ? end : *lastControlPoint, knots, lastKnot);
            const int first = hkaNURBS_UniqueKnot(start > degree + 1 ? start : degree + 1, knots, lastKnot);
            hkaNURBS_ComputeKnotRemovalBounds(*lastControlPoint, degree, knots, controlPoints, &bounds, first, last);
        }
        havok::FreeArray<sizeof(float)>(unusedCopy);
        if (isDone)
            break;
    }
    const int removed = lastBefore - *lastControlPoint;
    havok::FreeArray<sizeof(float)>(alsoUnused);
    havok::FreeArray<sizeof(float)>(unused);
    havok::FreeArray<sizeof(float)>(newErrors);
    havok::FreeArray<sizeof(float)>(changes);
    havok::FreeArray<sizeof(float)>(bounds);
    return removed;
}
