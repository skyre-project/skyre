// name: hkGskPenetration_SampleDirections  // src: GUESS (confidence: low) (tries several directions for the support points and refines the best one; GskRestartSimplex calls it)
// sub_141167cd0: Havok SIMD directional support search and iterative refinement
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" __int64 hkpCvxCvxDistByHeuristicSamplingPerformSample(void* shapeA, void* shapeB, __m128* bToA, __m128* direction, __m128* best);  // 1411680a0

extern "C" __m128 DAT_14325a850[];
extern "C" __m128 DAT_141864da0;
extern "C" __m128 DAT_1419ba680;
extern "C" __m128 DAT_1419ba7e0;
extern "C" float DAT_14186746c;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be60;
extern "C" float DAT_1417ff7d0;
extern "C" float DAT_141b5bdc4;

struct Opaque_141167cd0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_141167cd0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" __m128* sub_141167cd0(Opaque_141167cd0_a1* shapeA /* src: GUESS (medium) */, Opaque_141167cd0_a2* shapeB /* src: GUESS (medium) */, __m128* bToA /* src: GUESS (medium) */, __m128* pointOut /* src: GUESS (medium) */, __m128* dirOut /* src: GUESS (medium) */, __m128* pairOut /* src: GUESS (medium) */) {
    __m128 dirs[4];
    __m128 state[4];

    state[3].m128_f32[3] = kFloat_Neg3p40282e38;

    const __m128* pAxis = hkTransformIdentity;
    intptr_t count = 3;
    do {
        dirs[0] = _mm_xor_ps(*pAxis++, kMask_AllS);
        hkpCvxCvxDistByHeuristicSamplingPerformSample(shapeA, shapeB, bToA, &dirs[0], state);
        hkpCvxCvxDistByHeuristicSamplingPerformSample(shapeA, shapeB, bToA, &dirs[0], state);
        --count;
    } while (count);

    float half = kFloat_0p5_copy3;
    float step = kFloat_1_copy10;
    __m128 zero = _mm_setzero_ps();
    __m128 three = _mm_set_ss(kFloat_3_copy2);
    float decay = kFloat_0p99;
    float threshold = kFloat_0p001;
    __m128 halfVec = _mm_set_ss(half);

    do {
        __m128 bestDir = state[3];
        __m128 ref0 = kVec4_1_copy3;
        __m128 bestD2 = _mm_shuffle_ps(bestDir, bestDir, 0xD2);
        __m128 ref0D2 = _mm_shuffle_ps(ref0, ref0, 0xD2);
        __m128 bestC9 = _mm_shuffle_ps(bestDir, bestDir, 0xC9);
        __m128 ref0C9 = _mm_shuffle_ps(ref0, ref0, 0xC9);

        step *= decay;

        __m128 cross0 = _mm_sub_ps(_mm_mul_ps(ref0D2, bestC9), _mm_mul_ps(ref0C9, bestD2));

        __m128 ref1 = kVec4_1_0_0_0_copy2;
        __m128 ref1D2 = _mm_shuffle_ps(ref1, ref1, 0xD2);
        __m128 ref1C9 = _mm_shuffle_ps(ref1, ref1, 0xC9);
        __m128 cross1 = _mm_sub_ps(_mm_mul_ps(ref1D2, bestC9), _mm_mul_ps(ref1C9, bestD2));

        __m128 sq0 = _mm_mul_ps(cross0, cross0);
        __m128 len0 = _mm_add_ss(_mm_shuffle_ps(sq0, sq0, 0xAA), _mm_add_ss(_mm_shuffle_ps(sq0, sq0, 0x55), sq0));
        len0 = _mm_shuffle_ps(len0, len0, 0x00);

        __m128 sq1 = _mm_mul_ps(cross1, cross1);
        __m128 len1 = _mm_add_ss(_mm_shuffle_ps(sq1, sq1, 0xAA), _mm_add_ss(_mm_shuffle_ps(sq1, sq1, 0x55), sq1));
        len1 = _mm_shuffle_ps(len1, len1, 0x00);

        __m128 mask = _mm_cmplt_ps(len0, len1);
        __m128 perp = _mm_or_ps(_mm_and_ps(mask, cross1), _mm_andnot_ps(mask, cross0));

        __m128 perpSq = _mm_mul_ps(perp, perp);
        __m128 perpLen = _mm_add_ss(_mm_shuffle_ps(perpSq, perpSq, 0xAA), _mm_add_ss(_mm_shuffle_ps(perpSq, perpSq, 0x55), perpSq));
        perpLen = _mm_shuffle_ps(perpLen, perpSq, 0x00);

        __m128 rsq = _mm_rsqrt_ss(perpLen);
        __m128 isZero = _mm_cmpeq_ss(perpLen, zero);
        __m128 nr = _mm_mul_ss(_mm_mul_ss(halfVec, rsq), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(perpLen, rsq), rsq)));
        __m128 invLen = _mm_andnot_ps(isZero, nr);
        invLen = _mm_shuffle_ps(invLen, invLen, 0x00);

        __m128 stepVec = _mm_set_ss(step);
        stepVec = _mm_shuffle_ps(stepVec, stepVec, 0x00);

        __m128 u = _mm_mul_ps(perp, invLen);
        __m128 uC9 = _mm_shuffle_ps(u, u, 0xC9);
        __m128 uD2 = _mm_shuffle_ps(u, u, 0xD2);
        __m128 v = _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(bestC9, uD2), _mm_mul_ps(bestD2, uC9)), stepVec);
        __m128 uScaled = _mm_mul_ps(u, stepVec);

        __m128 d0 = _mm_add_ps(uScaled, bestDir);
        __m128 d0Sq = _mm_mul_ps(d0, d0);
        __m128 d0Len = _mm_add_ss(_mm_shuffle_ps(d0Sq, d0Sq, 0xAA), _mm_add_ss(_mm_shuffle_ps(d0Sq, d0Sq, 0x55), d0Sq));
        d0Len = _mm_shuffle_ps(d0Len, d0Len, 0x00);

        __m128 rsq2 = _mm_rsqrt_ss(d0Len);
        __m128 isZero2 = _mm_cmpeq_ss(d0Len, zero);
        __m128 nr2 = _mm_mul_ss(_mm_mul_ss(halfVec, rsq2), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(d0Len, rsq2), rsq2)));
        __m128 invLen2 = _mm_andnot_ps(isZero2, nr2);
        invLen2 = _mm_shuffle_ps(invLen2, invLen2, 0x00);

        dirs[0] = _mm_mul_ps(d0, invLen2);
        dirs[1] = _mm_mul_ps(_mm_sub_ps(bestDir, uScaled), invLen2);
        dirs[2] = _mm_mul_ps(_mm_add_ps(v, bestDir), invLen2);
        dirs[3] = _mm_mul_ps(_mm_sub_ps(bestDir, v), invLen2);

        hkpCvxCvxDistByHeuristicSamplingPerformSample(shapeA, shapeB, bToA, &dirs[0], state);
        hkpCvxCvxDistByHeuristicSamplingPerformSample(shapeA, shapeB, bToA, &dirs[1], state);
        hkpCvxCvxDistByHeuristicSamplingPerformSample(shapeA, shapeB, bToA, &dirs[2], state);
        hkpCvxCvxDistByHeuristicSamplingPerformSample(shapeA, shapeB, bToA, &dirs[3], state);

        step *= half;
    } while (step > threshold);

    __m128 res0 = state[0];
    __m128 res2 = state[2];
    __m128 res3 = state[3];
    *pointOut = res0;
    *dirOut = res2;
    pairOut[0] = res3;
    pairOut[1] = res0;
    return pairOut;
}
