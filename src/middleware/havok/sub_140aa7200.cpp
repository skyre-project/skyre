// name: hkVector4::setTransformedInversePos  // src: LE_MAP (?setTransformedInversePos@hkVector4@@QAEXABVhkTransform@@ABV1@@Z, grow rv6 G1)
// sub_140aa7200 -- out = (v - M.row3) transformed by the transpose of M's upper 3x3 (SSE).
#include "mem_tag_scope_field64.h"
#include <xmmintrin.h>

extern "C" void sub_140aa7200(__m128* out, const __m128* M, const __m128* v) {
    __m128 r2 = M[2];
    __m128 r0 = M[0];
    __m128 r1 = M[1];
    __m128 lo = _mm_unpacklo_ps(r0, r1);
    __m128 hi = _mm_unpackhi_ps(r0, r1);
    __m128 d = _mm_sub_ps(*v, M[3]);
    __m128 c0 = _mm_movelh_ps(lo, r2);
    __m128 c2 = _mm_shuffle_ps(hi, r2, 0xe4);
    __m128 c1 = _mm_shuffle_ps(_mm_movehl_ps(c0, lo), r2, 0xd4);
    __m128 x = _mm_shuffle_ps(d, d, 0x00);
    __m128 y = _mm_shuffle_ps(d, d, 0x55);
    __m128 z = _mm_shuffle_ps(d, d, 0xaa);
    *out = (_mm_add_ps(_mm_add_ps(_mm_mul_ps(c1, y), _mm_mul_ps(x, c0)), _mm_mul_ps(c2, z)));
}
