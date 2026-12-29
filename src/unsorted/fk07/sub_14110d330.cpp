// name: IsVector3WithinDistance  // src: GUESS (confidence: medium) (exact lane-equality early-out, then sqrt of squared xyz difference compared against tolerance tolerance)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14110d330: SIMD 3D vector equality / distance-within-tolerance check
#include <intrin.h>

extern "C" bool sub_14110d330(const __m128* vecA /* src: GUESS (medium) */, const __m128* vecB /* src: GUESS (medium) */, float tolerance /* src: GUESS (medium) */) {
    __m128 vecBValue = *vecB;
    __m128 vecAValue = *vecA;
    if (_mm_movemask_ps(_mm_cmpeq_ps(vecBValue, vecAValue)) == 0xF)
        return true;

    __m128 diff = _mm_sub_ps(vecAValue, vecBValue);
    __m128 sq = _mm_mul_ps(diff, diff);
    __m128 sum_xy = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
    __m128 sum_xyz = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), sum_xy);
    __m128 dist = _mm_sqrt_ss(_mm_shuffle_ps(sum_xyz, sum_xyz, 0x00));
    volatile float d = _mm_cvtss_f32(dist);
    return tolerance >= d;
}
