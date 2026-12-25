// name: hkaNURBS::ApproximateCurve  // src: GUESS (confidence: medium) (called by the hkaNURBS::ApproximateCurve with plain arrays; as sub_140cb2760, but with given parameters)
// Finds a curve that stays within a tolerance of the points; `parameters` says where on the curve each point belongs.
#include "havok_array_copy.h"
#include "havok_nurbs.h"

// The work itself; `parameters` is changed by it.
extern "C" void hkaNURBS_GlobalCurveApproxErrBnd(int lastPoint, const havok::Points* points, havok::Knots* parameters, bool parametersAreFree, int degree, float tolerance,
                                                 int* lastControlPoint, havok::Knots* knots, havok::Points* controlPoints);

extern "C" void sub_140cb28b0(int lastPoint, const havok::Points* points, const havok::Knots* parameters, int degree, float tolerance, int* lastControlPoint,
                              havok::Knots* knots, havok::Points* controlPoints) {
    havok::Knots copy;
    havok::InitArray(copy);
    const int count = parameters->size;
    if (count > 0) {
        int bytes = count * (int)sizeof(float);
        copy.data = havok::ContainerHeap()->bufAlloc(&bytes);
        copy.capacityAndFlags = bytes / (int)sizeof(float);
    }
    copy.size = count;
    for (int i = 0; i < count; ++i) copy.items[i] = parameters->items[i];

    hkaNURBS_GlobalCurveApproxErrBnd(lastPoint, points, &copy, false, degree, tolerance, lastControlPoint, knots, controlPoints);
    havok::FreeArray<sizeof(float)>(copy);
}
