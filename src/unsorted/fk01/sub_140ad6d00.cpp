// name: hkbFootIkDriver::computeAxis  // src: LE_MAP (?computeAxis@hkbFootIkDriver@@CAXMABVhkVector4@@AAV2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140ad6d00: rotates vector a2 toward a3 by fraction a1 via axis-angle quaternion (Havok SIMD)
#include <intrin.h>
#include <math.h>
#include "global_names.h"  // global names

extern "C" void hkQuaternionf_setShortestRotation(void* a1, const void* a2, const void* a3);  // 1403fa250
extern "C" void hkQuaternion_setAxisAngle(void* out, const void* axis, float angle);  // 140aa46d0

extern "C" __m128 DAT_141864da0;
extern "C" __m128 DAT_1419ba520;

namespace {
__forceinline float SafeAcos(float x) {
    if (fabsf(x) < 1.0f)
        return acosf(x);
    return (x > 0.0f) ? 0.0f : 3.1415927f;
}
}  // namespace

extern "C" void sub_140ad6d00(float a1, __m128* a2, __m128* a3) {
    __m128 q;
    __m128 axis;

    if (a1 < 1.0f) {
        hkQuaternionf_setShortestRotation(&q, a2, a3);

        __m128 wVec = _mm_shuffle_ps(q, q, 0xFF);
        float absW = fabsf(_mm_cvtss_f32(wVec));

        float scaledAngle = (SafeAcos(absW) * 2.0f) * a1;
        float fullAngle = SafeAcos(absW) * 2.0f;

        if (fullAngle > 0.0f) {
            __m128 v3 = q;
            __m128 sq = _mm_mul_ps(v3, v3);
            __m128 sum = _mm_add_ss(
                _mm_shuffle_ps(sq, sq, 0xAA),
                _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq));
            __m128 lenSq = _mm_shuffle_ps(sum, sum, 0x00);

            __m128 zero = _mm_setzero_ps();
            __m128 three = _mm_set_ss(3.0f);
            __m128 half = _mm_set_ss(0.5f);

            __m128 rsqrt = _mm_rsqrt_ss(lenSq);
            __m128 isZero = _mm_cmpeq_ss(lenSq, zero);
            __m128 nr = _mm_mul_ss(
                _mm_mul_ss(half, rsqrt),
                _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(lenSq, rsqrt), rsqrt)));
            __m128 invLen = _mm_andnot_ps(isZero, nr);
            __m128 normAxis = _mm_mul_ps(_mm_shuffle_ps(invLen, invLen, 0x00), v3);

            if ((_mm_movemask_ps(_mm_cmplt_ps(v3, _mm_setzero_ps())) & 8) != 0)
                normAxis = _mm_xor_ps(normAxis, kMask_AllS);

            axis = normAxis;
            hkQuaternion_setAxisAngle(&q, &axis, scaledAngle);

            __m128 v = *a2;
            __m128 rot = q;
            __m128 prod = _mm_mul_ps(v, rot);
            __m128 v_yzx = _mm_shuffle_ps(v, v, 0xC9);
            __m128 v_zxy = _mm_shuffle_ps(v, v, 0xD2);
            __m128 rw = _mm_shuffle_ps(rot, rot, 0xFF);

            __m128 dot = _mm_add_ss(
                _mm_shuffle_ps(prod, prod, 0xAA),
                _mm_add_ss(_mm_shuffle_ps(prod, prod, 0x55), prod));
            __m128 dotVec = _mm_mul_ps(_mm_shuffle_ps(dot, dot, 0x00), rot);

            __m128 cross = _mm_sub_ps(
                _mm_mul_ps(v_zxy, _mm_shuffle_ps(rot, rot, 0xC9)),
                _mm_mul_ps(v_yzx, _mm_shuffle_ps(rot, rot, 0xD2)));

            __m128 term1 = _mm_mul_ps(cross, rw);
            __m128 term2 = _mm_add_ps(
                _mm_mul_ps(_mm_add_ps(_mm_mul_ps(rw, rw), kVec4_Neg0p5), v),
                dotVec);
            __m128 res = _mm_add_ps(term1, term2);
            res = _mm_add_ps(res, res);

            __m128 resSq = _mm_mul_ps(res, res);
            __m128 resSum = _mm_add_ss(
                _mm_shuffle_ps(resSq, resSq, 0xAA),
                _mm_add_ss(_mm_shuffle_ps(resSq, resSq, 0x55), resSq));
            __m128 resLenSq = _mm_shuffle_ps(resSum, resSum, 0x00);

            __m128 rsqrt2 = _mm_rsqrt_ss(resLenSq);
            __m128 isZero2 = _mm_cmpeq_ss(resLenSq, zero);
            __m128 nr2 = _mm_mul_ss(
                _mm_mul_ss(half, rsqrt2),
                _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(resLenSq, rsqrt2), rsqrt2)));
            __m128 invLen2 = _mm_andnot_ps(isZero2, nr2);
            *a3 = _mm_mul_ps(_mm_shuffle_ps(invLen2, invLen2, 0x00), res);
        } else {
            *a3 = *a2;
        }
    }
}
