// name: hkSweptTransformUtil::CalculateTransform  // src: GUESS (confidence: medium) (interpolates a swept transform at a time, nlerps the quaternion, applies center-of-mass correction)
// sub_140c02580: interpolates an hkSweptTransform (a1) at time (a2 + a3) into transform out (a4)
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_14183dd50;
extern "C" void hkRotation_set(void* out, const void* quat);  // 140aa3f40

extern "C" void sub_140c02580(const __m128* a1, float a2, float a3, __m128* a4) {
    __m128 q0 = a1[2];
    __m128 q1 = a1[3];
    __m128 qSum = _mm_add_ps(q1, q0);
    __m128 one = kVec4_1_copy2;

    float t = ((a2 - a1[0].m128_f32[3]) + a3) * a1[1].m128_f32[3];

    __m128 sq = _mm_mul_ps(qSum, qSum);
    __m128 sum2 = _mm_add_ps(_mm_shuffle_ps(sq, sq, 0x4E), sq);
    __m128 sum4 = _mm_add_ps(_mm_shuffle_ps(sum2, sum2, 0xB1), sum2);

    volatile float len2_slot;
    _mm_store_ss((float*)&len2_slot, sum4);
    float x = len2_slot;

    float r = 0.75f - (x * 0.125f);
    float invLen = (1.5f - ((x * 0.5f) * r * r)) * r;

    __m128 invLenV = _mm_set_ss(invLen);
    __m128 qMid = _mm_mul_ps(qSum, _mm_shuffle_ps(invLenV, invLenV, 0));

    float t2 = t * 2.0f;
    __m128 qInterp;
    if (t < 0.5f) {
        __m128 t2V = _mm_set_ss(t2);
        t2V = _mm_shuffle_ps(t2V, t2V, 0);
        qInterp = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(one, t2V), q0), _mm_mul_ps(qMid, t2V));
    } else {
        __m128 t2V = _mm_set_ss(t2 - 1.0f);
        t2V = _mm_shuffle_ps(t2V, t2V, 0);
        qInterp = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(one, t2V), qMid), _mm_mul_ps(t2V, q1));
    }

    __m128 qSq = _mm_mul_ps(qInterp, qInterp);
    __m128 qSum2 = _mm_add_ps(_mm_shuffle_ps(qSq, qSq, 0x4E), qSq);
    __m128 zero = _mm_setzero_ps();
    __m128 qSum4 = _mm_add_ps(_mm_shuffle_ps(qSum2, qSum2, 0xB1), qSum2);
    __m128 lenSq = _mm_shuffle_ps(qSum4, qSum4, 0);

    __m128 est = _mm_rsqrt_ss(lenSq);
    __m128 cmpZero = _mm_cmpeq_ss(lenSq, zero);
    __m128 three = _mm_set_ss(3.0f);
    __m128 half = _mm_set_ss(0.5f);
    __m128 nr = _mm_mul_ss(_mm_mul_ss(half, est), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(lenSq, est), est)));
    __m128 invNorm = _mm_andnot_ps(cmpZero, nr);
    invNorm = _mm_shuffle_ps(invNorm, invNorm, 0);

    __m128 normQuat = _mm_mul_ps(qInterp, invNorm);
    hkRotation_set(a4, &normQuat);

    __m128 tV = _mm_set_ss(t);
    tV = _mm_shuffle_ps(tV, tV, 0);
    a4[3] = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(kVec4_1_copy2, tV), a1[0]), _mm_mul_ps(a1[1], tV));

    __m128 c = a1[4];
    __m128 cx = _mm_mul_ps(_mm_shuffle_ps(c, c, 0x00), a4[0]);
    __m128 cy = _mm_mul_ps(_mm_shuffle_ps(c, c, 0x55), a4[1]);
    __m128 cz = _mm_mul_ps(_mm_shuffle_ps(c, c, 0xAA), a4[2]);
    a4[3] = _mm_sub_ps(a4[3], _mm_add_ps(_mm_add_ps(cy, cx), cz));
}
