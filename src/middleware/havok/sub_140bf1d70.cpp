// name: hkaSkeletonUtils::blendPoses  // src: HAVOK_SDK (declared in hkaSkeletonUtils.h; blends n transforms by t, quaternions by the shorter way and normalised)
// sub_140bf1d70: Havok-style pose blend. For each of n records (3 x 16-byte lanes, stride 0x30) blend
// A (a2) and B (a3) into out (a5) by t: lanes 0 and 2 are plain lerps; lane 1 (a quaternion) is a
// hemisphere-corrected nlerp (B flipped by the mask at DAT_141829450 when A.B < 0), renormalised with an
// rsqrtss + Newton step, falling back to the identity constant at DAT_1419ba510 when |q|^2 < FLT_EPSILON.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_14183dd50[];  // 1,1,1,1
extern "C" char DAT_141829450[];  // sign-flip mask
extern "C" char DAT_1419ba510[];  // identity quaternion

namespace {
__forceinline __m128 hsum(__m128 v) {
    __m128 a = _mm_add_ps(_mm_shuffle_ps(v, v, 0x4E), v);
    return _mm_add_ps(_mm_shuffle_ps(a, a, 0xB1), a);
}
}

extern "C" void sub_140bf1d70(unsigned int n, long long poseA /* src: GUESS (medium) */, long long poseB /* src: GUESS (medium) */, float t, __m128* out) {
    if (n) {
        __m128 vt = _mm_shuffle_ps(_mm_set_ss(t), _mm_set_ss(t), 0);
        const __m128 one = *(const __m128*)kVec4_1_copy2;
        long long dA = poseA - (long long)out, dB = poseB - (long long)out;
        do {
            const __m128* a = (const __m128*)((char*)out + dA);
            const __m128* b = (const __m128*)((char*)out + dB);
            __m128 omt = _mm_sub_ps(one, vt);
            out[0] = _mm_add_ps(_mm_mul_ps(omt, a[0]), _mm_mul_ps(b[0], vt));
            __m128 q = b[1];
            if (hsum(_mm_mul_ps(a[1], q)).m128_f32[0] < 0.0f)
                q = _mm_mul_ps(q, *(const __m128*)kVec4_Neg1);
            out[1] = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(one, vt), a[1]), _mm_mul_ps(q, vt));
            __m128 r = out[1];
            __m128 sq = _mm_mul_ps(r, r);
            out[2] = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(one, vt), a[2]), _mm_mul_ps(b[2], vt));
            __m128 len2 = hsum(sq);
            if (len2.m128_f32[0] >= 1.1920929e-07f) {
                __m128 x = _mm_shuffle_ps(len2, len2, 0);
                __m128 m = _mm_cmpeq_ss(x, _mm_setzero_ps());
                float rs = _mm_cvtss_f32(_mm_rsqrt_ss(x));
                float xs = _mm_cvtss_f32(x);
                __m128 s = _mm_move_ss(_mm_setzero_ps(), _mm_set_ss((0.5f * rs) * (3.0f - (xs * rs) * rs)));
                s = _mm_andnot_ps(m, s);
                out[1] = _mm_mul_ps(_mm_shuffle_ps(s, s, 0), r);
            } else {
                out[1] = *(const __m128*)kVec4_0_0_0_1_copy2;
            }
            out += 3;
            --n;
        } while (n);
    }
}
