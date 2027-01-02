// name: hkaNURBS::CurvePoint  // src: GUESS (confidence: high) (the one for a single parameter, called by hkaNURBS::CurvePoint)
// The point of the curve at one parameter: the sum of the control points, weighted by the basis functions.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_nurbs.h"

extern "C" clib::hkVector4f* sub_140cb3070(clib::hkVector4f* result, int lastPoint, int degree, const havok::Knots* knots,
                                           const havok::Points* controlPoints, float parameter) {
    constexpr int kMaxDegree = 3;
    float basis[kMaxDegree + 1];
    const int span = hkaNURBS_FindSpan(lastPoint, degree, parameter, knots);
    hkaNURBS_BasisFunctions(span, parameter, degree, knots, basis);

    const int first = span - degree;
    times_double_const_hkaNURBS_ControlPoint(result, basis[0], &controlPoints->items[first]);
    for (int i = 1; i <= degree; ++i) {
        clib::hkVector4f weighted;
        hkaNURBS_ControlPoint_add(result, times_double_const_hkaNURBS_ControlPoint(&weighted, basis[i], &controlPoints->items[first + i]));
    }
    return result;
}
