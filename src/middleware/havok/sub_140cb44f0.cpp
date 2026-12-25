// name: hkaNURBS::OneBasisFunction  // src: GUESS (confidence: high) (LeastSquaresFit, sub_140cb6fe0, fills its matrix with it)
// The value of a single basis function at a parameter.
#include "havok_nurbs.h"

extern "C" float sub_140cb44f0(int degree, int lastKnot, const havok::Knots* knots, int index, float parameter) {
    const float* const u = knots->items;
    if ((index == 0 && parameter == u[0]) || (index == lastKnot - degree - 1 && parameter == u[lastKnot]))
        return 1.0f;
    if (parameter < u[index] || parameter >= u[index + degree + 1])
        return 0.0f;
    constexpr int kMaxDegree = 5;
    float basis[kMaxDegree + 1];
    for (int i = 0; i <= degree; ++i) basis[i] = parameter >= u[index + i] && parameter < u[index + i + 1] ? 1.0f : 0.0f;
    for (int k = 1; k <= degree; ++k) {
        float rest = basis[0] == 0.0f ? 0.0f : (parameter - u[index]) * basis[0] / (u[index + k] - u[index]);
        for (int i = 0; i < degree - k + 1; ++i) {
            const float left = u[index + i + 1], right = u[index + i + k + 1];
            if (basis[i + 1] == 0.0f) {
                basis[i] = rest;
                rest = 0.0f;
            } else {
                const float part = basis[i + 1] / (right - left);
                basis[i] = (right - parameter) * part + rest;
                rest = (parameter - left) * part;
            }
        }
    }
    return basis[0];
}
