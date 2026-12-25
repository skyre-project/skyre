// name: hkMatrix3::getDeterminant  // src: HAVOK_SDK (hkMatrix3f::getDeterminant(hkSimdReal&): the result is a splatted value, as hkSimdReal is)
// sub_140aab280: the determinant of a 3x3 matrix given by its columns, in all four lanes of the result.
#include "havok_simd.h"

using namespace hksimd;

extern "C" __m128* sub_140aab280(const __m128* columns /* src: GUESS (high) */, __m128* determinant /* src: GUESS (high) */) {
    const __m128 row0 = _mm_setr_ps(X(columns[0]), X(columns[1]), X(columns[2]), 0.0f);
    const __m128 row1 = _mm_setr_ps(Y(columns[0]), Y(columns[1]), Y(columns[2]), 0.0f);
    const __m128 row2 = _mm_setr_ps(Z(columns[0]), Z(columns[1]), Z(columns[2]), 0.0f);
    *determinant = _mm_set1_ps(Dot3(Cross(row1, row2), row0));
    return determinant;
}
