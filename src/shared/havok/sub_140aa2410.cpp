// name: hkQuaternion::setMul  // src: GUESS (confidence: medium) (Quaternion-style product: cross-product lanes plus W-scaled terms, with a 4-lane dot in the combine;)
// sub_140aa2410: SSE 4-lane cross/triple-product style combine; *a1 = result(a2, a3)
#include <intrin.h>

extern "C" void sub_140aa2410(__m128* out /* src: GUESS (high) */, __m128* lhs /* src: GUESS (high) */, __m128* rhs /* src: GUESS (high) */) {
    __m128 lhsVec = *lhs;  // src: GUESS (medium)
    __m128 rhsVec = *rhs;  // src: GUESS (medium)
    __m128 rhsW = _mm_shuffle_ps(rhsVec, rhsVec, 0xFF);  // src: GUESS (medium)
    __m128 prod = _mm_mul_ps(rhsVec, lhsVec);  // src: GUESS (medium)
    __m128 lhsW = _mm_shuffle_ps(lhsVec, lhsVec, 0xFF);  // src: GUESS (medium)
    // cross-product terms with lane rotations, plus broadcast W terms
    __m128 cross = _mm_add_ps(  // src: GUESS (medium)
        _mm_add_ps(
            _mm_sub_ps(
                _mm_mul_ps(_mm_shuffle_ps(rhsVec, rhsVec, 0xD2), _mm_shuffle_ps(lhsVec, lhsVec, 0xC9)),
                _mm_mul_ps(_mm_shuffle_ps(rhsVec, rhsVec, 0xC9), _mm_shuffle_ps(lhsVec, lhsVec, 0xD2))),
            _mm_mul_ps(rhsVec, _mm_shuffle_ps(lhsW, lhsW, 0))),
        _mm_mul_ps(lhsVec, _mm_shuffle_ps(rhsW, rhsW, 0)));
    __m128 dot = _mm_shuffle_ps(prod, prod, 0xAA);  // src: GUESS (medium)
    dot = _mm_add_ss(dot, _mm_add_ss(_mm_shuffle_ps(prod, prod, 0x55), prod));
    *out = _mm_shuffle_ps(cross, _mm_unpackhi_ps(cross, _mm_sub_ps(prod, _mm_shuffle_ps(dot, dot, 0))), 0xC4);
}
