// name: IsVector3WithinDistance  // src: GUESS (confidence: medium) (exact lane-equality early-out, then sqrt of squared xyz difference compared against tolerance a3)
// sub_14110d330: SIMD 3D vector equality / distance-within-tolerance check
#include <intrin.h>

extern "C" bool sub_14110d330(const __m128* a1, const __m128* a2, float a3) {
    __m128 v2 = *a2;
    __m128 v1 = *a1;
    if (_mm_movemask_ps(_mm_cmpeq_ps(v2, v1)) == 0xF)
        return true;

    __m128 diff = _mm_sub_ps(v1, v2);
    __m128 sq = _mm_mul_ps(diff, diff);
    __m128 sum_xy = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
    __m128 sum_xyz = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), sum_xy);
    __m128 dist = _mm_sqrt_ss(_mm_shuffle_ps(sum_xyz, sum_xyz, 0x00));
    volatile float d = _mm_cvtss_f32(dist);
    return a3 >= d;
}
