// name: hkaNURBS::CurveDerivs  // src: FO4_PDB (order: between 140cb77d0 and 140cb7d60; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 449, here 451)
// The point of a curve at one parameter and its derivatives; those above the degree of the curve are 0.
#include "havok_nurbs.h"

extern "C" void sub_140cb7b90(int lastPoint, int degree, const havok::Knots* knots, const havok::Points* controlPoints, float parameter, int numDerivatives,
                              clib::hkVector4f* results) {
    constexpr int kMaxDegree = 3;
    const int numNonZero = numDerivatives < degree ? numDerivatives : degree;
    for (int i = degree + 1; i <= numDerivatives; ++i) {
        clib::hkVector4f zero;
        hkaNURBS_ControlPoint_assign(&results[i], hkaNURBS_ControlPoint_ctor(&zero, 0.0f, 0.0f, 0.0f, 0.0f));
    }

    const int span = hkaNURBS_FindSpan(lastPoint, degree, parameter, knots);
    float basis[kMaxDegree + 2][kMaxDegree + 1];
    hkaNURBS_DersBasisFuns(span, parameter, degree, numNonZero, knots, basis);
    for (int derivative = 0; derivative <= numNonZero; ++derivative) {
        clib::hkVector4f& sum = results[derivative];
        clib::hkVector4f zero;
        hkaNURBS_ControlPoint_assign(&sum, hkaNURBS_ControlPoint_ctor(&zero, 0.0f, 0.0f, 0.0f, 0.0f));
        for (int i = 0; i <= degree; ++i) {
            clib::hkVector4f part;
            hkaNURBS_ControlPoint_add(&sum, times_double_const_hkaNURBS_ControlPoint(&part, basis[derivative][i], &controlPoints->items[span - degree + i]));
        }
    }
}
