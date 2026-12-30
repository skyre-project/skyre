// name: hkpFirstPersonGun_CalcAimVelocity  // src: GUESS (confidence: medium) (the velocity toward a target point, with its size kept within a limit; the ball guns' fireGun uses it)
// sub_140ba6de0: computes a clamped velocity vector toward a target position
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" float DAT_141829400;
extern "C" float DAT_141b5c098;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __m128* sub_140ba6de0(const __m128* pos /* src: GUESS (low) */, const __m128* targetPos /* src: GUESS (medium) */, const __m128* gravVec /* src: GUESS (medium) */, float maxSpeed /* src: GUESS (medium) */, __m128* outVel /* src: GUESS (low) */) {
    __m128 diff = _mm_sub_ps(*targetPos, *pos);
    __m128 sq = _mm_mul_ps(diff, diff);
    __m128 sum = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
    __m128 sum3 = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), sum);
    __m128 root = _mm_sqrt_ss(_mm_shuffle_ps(sum3, sum3, 0x00));
    volatile float distTmp = _mm_cvtss_f32(root);
    float dist = distTmp;

    if (dist <= kFloat_1p192093em7) {
        *outVel = diff;
        return outVel;
    }

    __m128 factor = _mm_set_ss((dist / maxSpeed) * kFloat_Neg0p5);
    __m128 clampVel = _mm_mul_ps(_mm_shuffle_ps(factor, factor, 0x00), *gravVec);
    __m128 sq2 = _mm_mul_ps(clampVel, clampVel);
    __m128 sum2 = _mm_add_ss(_mm_shuffle_ps(sq2, sq2, 0x55), sq2);
    __m128 sum2_3 = _mm_add_ss(_mm_shuffle_ps(sq2, sq2, 0xAA), sum2);
    __m128 root2 = _mm_sqrt_ss(_mm_shuffle_ps(sum2_3, sum2_3, 0x00));
    __m128 root2_splat = _mm_shuffle_ps(root2, root2, 0x00);
    volatile float len2Tmp = _mm_cvtss_f32(root2_splat);
    float len2 = len2Tmp;

    if (len2 > maxSpeed) {
        __m128 scale2 = _mm_set_ss(maxSpeed / len2);
        clampVel = _mm_mul_ps(clampVel, _mm_shuffle_ps(scale2, scale2, 0x00));
    }

    __m128 scale1 = _mm_set_ss(maxSpeed / dist);
    *outVel = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(scale1, scale1, 0x00), diff), clampVel);
    return outVel;
}
