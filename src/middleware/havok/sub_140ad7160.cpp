// name: hkVector4::normalizeWithLength3_Safe  // src: GUESS (confidence: medium) (scales the first three floats to length 1 and reports whether that was possible)
#include <xmmintrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_141b5be60[];
extern "C" char DAT_141b5be14[];
extern "C" char DAT_141864da0[];

// normalize xyz of *vec (rsqrt + one Newton step, zero stays zero); flip all lanes when w < 0
extern "C" int sub_140ad7160(const __m128* vec /* src: GUESS (high) */, __m128* axis /* src: GUESS (low) */) {
    __m128 v = *vec;
    __m128 sq = _mm_mul_ps(v, v);
    __m128 s = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
    __m128 sum = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xaa), s);
    sum = _mm_shuffle_ps(sum, sum, 0x00);
    __m128 r = _mm_rsqrt_ss(sum);
    __m128 isz = _mm_cmpeq_ss(sum, _mm_setzero_ps());
    __m128 t = _mm_mul_ss(sum, r);
    t = _mm_mul_ss(t, r);
    __m128 e = _mm_sub_ss(_mm_set_ss(*(const float*)kFloat_3_copy2), t);
    __m128 h = _mm_mul_ss(_mm_set_ss(*(const float*)kFloat_0p5_copy3), r);
    h = _mm_mul_ss(h, e);
    __m128 f = _mm_andnot_ps(isz, h);
    int mask = _mm_movemask_ps(_mm_cmplt_ps(v, _mm_setzero_ps()));
    f = _mm_shuffle_ps(f, f, 0x00);
    __m128 res = _mm_mul_ps(v, f);
    if (mask & 8)
        res = _mm_xor_ps(res, *(const __m128*)kMask_AllS);
    *axis = res;
    return mask;
}
