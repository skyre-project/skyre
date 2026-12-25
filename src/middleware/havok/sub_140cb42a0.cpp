// name: hkaNURBS::BasisFunctions  // src: GUESS (confidence: high) (CurvePoint, sub_140cb3070, multiplies the control points with the result)
// The basis functions that are not 0 in a span, from degree to degree (Cox and de Boor).
#include "havok_nurbs.h"

extern "C" void sub_140cb42a0(int span, float parameter, int degree, const havok::Knots* knots, float* basis) {
    constexpr int kMaxDegree = 3;
    float left[kMaxDegree + 1], right[kMaxDegree + 1];
    basis[0] = 1.0f;
    for (int i = 1; i <= degree; ++i) {
        left[i] = parameter - knots->items[span + 1 - i];
        right[i] = knots->items[span + i] - parameter;
        float rest = 0.0f;
        for (int k = 0; k < i; ++k) {
            const float part = basis[k] / (right[k + 1] + left[i - k]);
            basis[k] = right[k + 1] * part + rest;
            rest = left[i - k] * part;
        }
        basis[i] = rest;
    }
}
