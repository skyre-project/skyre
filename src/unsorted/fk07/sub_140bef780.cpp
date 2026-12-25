// name: NormalizeVectorPair  // src: GUESS (confidence: low) (normalizes two 3D vectors in place using rsqrtps with one Newton-Raphson step; caller is Havok pose-)
// Normalizes two 16-byte aligned 3D vectors in-place using SIMD rsqrtps + Newton-Raphson.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_1419ba490;
extern "C" __m128 DAT_1419ba4a0;

extern "C" void sub_140bef780(__m128* a1, __m128* a2) {
    __m128 v_a1 = *a1;
    __m128 v_a2 = *a2;

    __m128 sq2 = _mm_mul_ps(v_a2, v_a2);
    __m128 sq1 = _mm_mul_ps(v_a1, v_a1);

    __m128 sum1_xy = _mm_add_ss(_mm_shuffle_ps(sq1, sq1, 0x55), sq1);
    __m128 sum1_xyz = _mm_add_ss(_mm_shuffle_ps(sq1, sq1, 0xAA), sum1_xy);

    __m128 sum2_xy = _mm_add_ss(_mm_shuffle_ps(sq2, sq2, 0x55), sq2);
    __m128 sum2_z = _mm_shuffle_ps(sq2, sq2, 0xAA);
    __m128 len1_sq = _mm_shuffle_ps(sum1_xyz, sum1_xyz, 0x00);
    __m128 sum2_xyz = _mm_add_ss(sum2_z, sum2_xy);

    __m128 len2_sq = _mm_shuffle_ps(sum2_xyz, sum2_xyz, 0x00);
    __m128 unp = _mm_unpackhi_ps(len1_sq, len2_sq);
    __m128 c3 = kVec4_3;
    __m128 lens = _mm_shuffle_ps(len1_sq, unp, 0xC4);

    __m128 r0 = _mm_rsqrt_ps(lens);
    __m128 nr = _mm_mul_ps(_mm_mul_ps(lens, r0), r0);
    __m128 half_r0 = _mm_mul_ps(r0, hkQuadRealHalf);
    __m128 inv_len = _mm_mul_ps(_mm_sub_ps(c3, nr), half_r0);

    *a1 = _mm_mul_ps(v_a1, _mm_shuffle_ps(inv_len, inv_len, 0x00));
    *a2 = _mm_mul_ps(_mm_shuffle_ps(inv_len, inv_len, 0xFF), *a2);
}
