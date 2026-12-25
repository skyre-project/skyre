// name: hkaNURBS::GlobalCurveApproxErrBnd  // src: FO4_PDB (hkaNURBS::GlobalCurveApproxErrBnd, matching code)
// Finds a curve with few knots that stays within a tolerance of the points: starts with straight lines through all of them, and for each degree up
// to the wanted one takes out the knots it can and fits the rest to the points again.
#include "havok_array_size.h"
#include "havok_nurbs.h"

using havok::Knots;
using havok::Points;

namespace {
constexpr float kFitTolerance = 1e-5f;
constexpr float kSearchTolerance = 1e-6f;
constexpr int kSearchSteps = 100;
constexpr int kSearchIterations = 10;

__forceinline void SetPointCount(Points& points, int count) {
    const int before = points.size;
    const int capacity = points.capacityAndFlags & havok::kArrayCapacityMask;
    if (capacity < count)
        hkArrayUtil_reserve(havok::ContainerHeap(), &points, count < 2 * capacity ? 2 * capacity : count, (int)sizeof(clib::hkVector4f));
    for (int i = before; i < count; ++i) hkaNURBS_ControlPoint_ctor(&points.items[i], 0.0f, 0.0f, 0.0f, 0.0f);
    points.size = count;
}
}

// Takes out all knots that the tolerance lets it; returns how many.
extern "C" int hkaNURBS_RemoveKnotsBoundCurve(int* lastControlPoint, int degree, Knots* knots, Points* controlPoints, int lastPoint, const Knots* parameters,
                                              clib::hkArrayOf<float>* errors, float tolerance, const Points* points);
extern "C" int hkaNURBS_RaiseKnotMultiplicity(Knots* knots, int lastKnot);  // 140cb6970: DistinctKnots...: one more of each knot; returns how many were added
extern "C" int hkaNURBS_LowerKnotMultiplicity(Knots* knots, int lastKnot);  // 140cb6b40: DistinctKnots...: takes them away again
// LeastSquaresFit: false if the points do not determine the curve.
extern "C" bool* hkaNURBS_LeastSquaresFit(bool* result, int lastControlPoint, int degree, Points* controlPoints, const Knots* knots, int lastPoint, const Points* points,
                                          const Knots* parameters, float epsilon, float tolerance);
extern "C" void hkaNURBS_DegreeElevateCurve(int* lastControlPoint, int degree, Knots* knots, Points* controlPoints, int times);  // 140cb3410: DegreeElevateCurve
extern "C" void hkaNURBS_UpdateFit(int lastSample, const Points* samples, int lastPoint, int degree, const Knots* knots, const Points* controlPoints,
                                   clib::hkArrayOf<float>* errors, Knots* parameters, int numSearchSteps, int maxIterations, float distanceTolerance,
                                   float angleTolerance, bool updateParameters);  // UpdateFit

extern "C" void sub_140cb2a40(int lastPoint, const Points* points, Knots* parameters, bool parametersAreFree, int degree, float tolerance, int* lastControlPoint,
                              Knots* knots, Points* controlPoints) {
    // The curve of degree 1: every point is a control point.
    *lastControlPoint = lastPoint;
    havok::SetSize(*knots, lastPoint + 3);
    SetPointCount(*controlPoints, *lastControlPoint + 1);
    knots->items[0] = parameters->items[0];
    knots->items[lastPoint + 2] = parameters->items[lastPoint];
    for (int i = 0; i <= lastPoint; ++i) {
        knots->items[i + 1] = parameters->items[i];
        hkaNURBS_ControlPoint_assign(&controlPoints->items[i], &points->items[i]);
    }

    clib::hkArrayOf<float> errors;
    havok::InitArray(errors, lastPoint + 1, 0.0f);
    const auto updateFit = [&](int fitDegree) {
        hkaNURBS_UpdateFit(lastPoint, points, *lastControlPoint, fitDegree, knots, controlPoints, &errors, parameters, kSearchSteps, kSearchIterations, kSearchTolerance,
                           kSearchTolerance, parametersAreFree);
    };
    for (int current = 1; current <= degree; ++current) {
        const int removed = hkaNURBS_RemoveKnotsBoundCurve(lastControlPoint, current, knots, controlPoints, lastPoint, parameters, &errors, tolerance, points);
        bool isFit;
        if (current == degree) {
            if (removed) {
                hkaNURBS_LeastSquaresFit(&isFit, *lastControlPoint, degree, controlPoints, knots, lastPoint, points, parameters, kFitTolerance, tolerance);
                updateFit(degree);
                hkaNURBS_RemoveKnotsBoundCurve(lastControlPoint, degree, knots, controlPoints, lastPoint, parameters, &errors, tolerance, points);
            }
            break;
        }
        *lastControlPoint += hkaNURBS_RaiseKnotMultiplicity(knots, *lastControlPoint + 1 + current) + 1;
        SetPointCount(*controlPoints, *lastControlPoint + 1);
        if (!*hkaNURBS_LeastSquaresFit(&isFit, *lastControlPoint, current + 1, controlPoints, knots, lastPoint, points, parameters, kFitTolerance, tolerance)) {
            // No fit: the same curve, only with the next degree.
            *lastControlPoint += -1 - hkaNURBS_LowerKnotMultiplicity(knots, *lastControlPoint + 1 + current);
            SetPointCount(*controlPoints, *lastControlPoint + 1);
            hkaNURBS_DegreeElevateCurve(lastControlPoint, current, knots, controlPoints, 1);
        }
        updateFit(current + 1);
    }
    havok::FreeArray<sizeof(float)>(errors);
}
