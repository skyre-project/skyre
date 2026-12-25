// name: hkaNURBS::DersBasisFuns  // src: GUESS (confidence: high) (havok_nurbs.h: CurveDerivatives gets the derivatives of the basis from it)
// The basis functions of a span that are not 0, and their derivatives: basis[derivative][function].
#include "havok_nurbs.h"

extern "C" void sub_140cb48e0(int span, float parameter, int degree, int numDerivatives, const havok::Knots* knots, float (*basis)[4]) {
    constexpr int kMaxOrder = 4;
    const float* const u = knots->items;
    // Above and on the diagonal the basis functions of each degree, below it the differences of the knots.
    float table[kMaxOrder][kMaxOrder];
    float left[kMaxOrder], right[kMaxOrder];
    table[0][0] = 1.0f;
    for (int k = 1; k <= degree; ++k) {
        left[k] = parameter - u[span + 1 - k];
        right[k] = u[span + k] - parameter;
        float rest = 0.0f;
        for (int i = 0; i < k; ++i) {
            const float after = right[i + 1], before = left[k - i];
            table[k][i] = after + before;
            const float part = table[i][k - 1] / table[k][i];
            table[i][k] = after * part + rest;
            rest = before * part;
        }
        table[k][k] = rest;
    }
    for (int i = 0; i <= degree; ++i) basis[0][i] = table[i][degree];

    for (int function = 0; function <= degree; ++function) {
        // The factors of the derivative before and of this one.
        float factors[2][kMaxOrder];
        factors[0][0] = 1.0f;
        int before = 0, current = 1;
        for (int k = 1; k <= numDerivatives; ++k) {
            const int offset = function - k, lower = degree - k;
            float sum = 0.0f;
            if (function >= k) {
                factors[current][0] = factors[before][0] / table[lower + 1][offset];
                sum = factors[current][0] * table[offset][lower];
            }
            const int first = offset >= -1 ? 1 : -offset;
            const int last = function - 1 <= lower ? k - 1 : degree - function;
            for (int i = first; i <= last; ++i) {
                factors[current][i] = (factors[before][i] - factors[before][i - 1]) / table[lower + 1][offset + i];
                sum += factors[current][i] * table[offset + i][lower];
            }
            if (function <= lower) {
                factors[current][k] = -1.0f / table[lower + 1][function] * factors[before][k - 1];
                sum += factors[current][k] * table[function][lower];
            }
            basis[k][function] = sum;
            const int kept = before;
            before = current;
            current = kept;
        }
    }
    int factor = degree;
    for (int k = 1; k <= numDerivatives; ++k) {
        for (int i = 0; i <= degree; ++i) basis[k][i] *= (float)factor;
        factor *= degree - k;
    }
}
