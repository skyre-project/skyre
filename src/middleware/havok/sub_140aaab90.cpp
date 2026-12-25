// name: hkMatrix3::invert  // src: GUESS (confidence: high) (the cross products of the columns through the determinant, then transposed; returns 1 if the determinant is too small)
// Inverts a matrix of three columns. Returns 1 and leaves it alone if its determinant is not above the third power of a tolerance.
#include <math.h>
#include "havok_simd.h"

static __forceinline void Exchange(float& left, float& right) {
    const float old = left;
    left = right;
    right = old;
}

extern "C" int sub_140aaab90(__m128* columns, float epsilon) {
    constexpr int kSuccess = 0;
    constexpr int kFailure = 1;
    const __m128 row0 = hksimd::Cross(columns[1], columns[2]);
    const __m128 row1 = hksimd::Cross(columns[2], columns[0]);
    const __m128 row2 = hksimd::Cross(columns[0], columns[1]);
    const float determinant = hksimd::Dot3(columns[0], row0);
    if (!(fabsf(determinant) > epsilon * epsilon * epsilon))
        return kFailure;

    const __m128 inverse = _mm_div_ps(_mm_set1_ps(1.0f), _mm_set1_ps(determinant));
    columns[0] = _mm_mul_ps(inverse, row0);
    columns[1] = _mm_mul_ps(row1, inverse);
    columns[2] = _mm_mul_ps(row2, inverse);
    auto* values = (float(*)[4])columns;
    Exchange(values[1][0], values[0][1]);
    Exchange(values[2][0], values[0][2]);
    Exchange(values[2][1], values[1][2]);
    return kSuccess;
}
