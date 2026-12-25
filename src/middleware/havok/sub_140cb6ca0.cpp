// name: hkaNURBS::IsCloseToPoints  // src: GUESS (confidence: medium) (compares the curve with the points it was made for)
// Does the curve pass all points closely enough? A tenth more than the tolerance is accepted.
#include "havok_nurbs.h"

extern "C" bool* sub_140cb6ca0(bool* result, int lastPoint, int degree, const havok::Points* controlPoints, const havok::Knots* knots, int lastSample,
                               const havok::Points* samples, const clib::hkArrayOf<float>* parameters, float tolerance) {
    *result = true;
    for (int i = 0; i <= lastSample; ++i) {
        const clib::hkVector4f sample = samples->items[i];
        clib::hkVector4f onCurve;
        hkaNURBS_CurvePoint_b3070(&onCurve, lastPoint, degree, knots, controlPoints, parameters->items[i]);
        if (hkaNURBS_ControlPoint_Dist(&sample, &onCurve) > tolerance * 1.1f) *result = false;
    }
    return result;
}
