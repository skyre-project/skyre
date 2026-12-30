// name: hkAabbUtil::initOffsetAabbInput  // src: HAVOK_SDK (declared in hkAabbUtil.h; stores the motion state and works out the inverse start and end transforms; sweepOffsetAabb's callers use it)
#include <xmmintrin.h>
#include "global_names.h"  // global names
extern "C" void hkTransform_setInverse(void* out, const void* in);  // 140aa4330
extern "C" void hkRotation_set(float* out, const float* quat);  // 140aa3f40
extern "C" char DAT_14183dd50[];
extern "C" char DAT_1418bddf8[];
extern "C" char DAT_141839e64[];
extern "C" char DAT_141b5be00[];
extern "C" char DAT_141b5be14[];
extern "C" char DAT_141b5be28[];
extern "C" char DAT_141b5be44[];
extern "C" char DAT_141b5be60[];

namespace {
inline float F(const char* p) { return *(const float*)p; }
inline __m128 ones() { return *(const __m128*)kVec4_1_copy2; }
inline __m128 sum4(__m128 v) {
    v = _mm_add_ps(_mm_shuffle_ps(v, v, 0x4e), v);
    return _mm_add_ps(_mm_shuffle_ps(v, v, 0xb1), v);
}
// lerp(a, b, t) = (1 - t) * a + b * t, normalised (zero stays zero)
inline __m128 nlerp(const __m128& a, const __m128& b, __m128 t) {
    __m128 v = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(ones(), t), a), _mm_mul_ps(b, t));
    __m128 s = _mm_shuffle_ps(sum4(_mm_mul_ps(v, v)), sum4(_mm_mul_ps(v, v)), 0);
    __m128 r = _mm_rsqrt_ss(s);
    __m128 isz = _mm_cmpeq_ss(s, _mm_setzero_ps());
    __m128 h = _mm_mul_ss(_mm_set_ss(F(kFloat_0p5_copy3)), r);
    __m128 e = _mm_sub_ss(_mm_set_ss(F(kFloat_3_copy2)), _mm_mul_ss(_mm_mul_ss(s, r), r));
    __m128 f = _mm_andnot_ps(isz, _mm_mul_ss(h, e));
    return _mm_mul_ps(v, _mm_shuffle_ps(f, f, 0));
}
// lerp(a, b, t) (no normalise) minus the rotated pivot
inline __m128 lerpSub(const __m128& a, const __m128& b, __m128 t, const __m128& piv, const __m128* r) {
    __m128 v = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(ones(), t), a), _mm_mul_ps(b, t));
    (void)v;
    __m128 p = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(piv, piv, 0x55), r[1]),
                                     _mm_mul_ps(_mm_shuffle_ps(piv, piv, 0x00), r[0])),
                          _mm_mul_ps(_mm_shuffle_ps(piv, piv, 0xaa), r[2]));
    return _mm_sub_ps(v, p);
}
}

// Splits a transform interpolation (transform) into up to N linear/slerp steps; output in outBuf (hkQsTransform-like blocks)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140aa7d80(__m128* transform /* src: GUESS (medium) */, __m128* outBuf /* src: GUESS (low) */) {
    *(__m128**)outBuf = transform;
    hkTransform_setInverse(outBuf + 0x16, transform);
    float w0 = ((const float*)(transform + 5))[3] * 0.0f;
    __m128 t0 = _mm_shuffle_ps(_mm_set_ss(w0), _mm_set_ss(w0), 0);
    __m128 q0 = nlerp(transform[6], transform[7], t0);
    __m128 vq = q0;
    hkRotation_set((float*)(outBuf + 0x12), (const float*)&vq);
    outBuf[0x15] = lerpSub(transform[4], transform[5], t0, transform[8], outBuf + 0x12);

    float endW = ((const float*)(transform + 5))[3];
    if (!(endW < 0.0f || endW > 0.0f)) {  // ucomiss ZF: equal or unordered
        ((int*)(outBuf + 0x11))[0] = 0;
        return;
    }
    float angle = ((const float*)(transform + 9))[3];
    float one = F(kFloat_1_copy10);
    float inv = one / endW;
    float sqAngle;
    if (!(angle > F(kFloat_0p3926991))) {
        outBuf[1] = outBuf[0x12];
        outBuf[2] = outBuf[0x13];
        outBuf[3] = outBuf[0x14];
        outBuf[4] = outBuf[0x15];
        sqAngle = angle * angle;
    } else if (!(angle > F(kFloat_0p7853982))) {
        float startW = ((const float*)(transform + 4))[3];
        float tt = ((inv * F(kFloat_0p5_copy3) + startW) - startW) * endW;
        __m128 t = _mm_shuffle_ps(_mm_set_ss(tt), _mm_set_ss(tt), 0);
        __m128 q = nlerp(transform[6], transform[7], t);
        hkRotation_set((float*)(outBuf + 1), (const float*)&q);
        outBuf[4] = lerpSub(transform[4], transform[5], t, transform[8], outBuf + 1);
        sqAngle = (angle * angle) * F(kFloat_0p25);
    } else {
        sqAngle = 0.0f;
        ((int*)(outBuf + 0x11))[0] = 0;
        float stepCount = angle * 2.5464789867401123f + one;
        float step = one / stepCount;
        float k = one;
        if (stepCount > one) {
            float startW = ((const float*)(transform + 4))[3];
            float spanW = ((const float*)(transform + 5))[3];
            do {
                int n = ((int*)(outBuf + 0x11))[0];
                __m128* blk = outBuf + 4 * (long long)n;
                ((int*)(outBuf + 0x11))[0] = n + 1;
                float tt = (((k * step) * inv) + startW - startW) * spanW;
                __m128 t = _mm_shuffle_ps(_mm_set_ss(tt), _mm_set_ss(tt), 0);
                __m128 q = nlerp(transform[6], transform[7], t);
                hkRotation_set((float*)(blk + 1), (const float*)&q);
                k = k + F(kFloat_2_copy2);
                blk[4] = lerpSub(transform[4], transform[5], t, transform[8], blk + 1);
                ((int*)(blk + 4))[3] = 0x3f8a8c15;
            } while (k < stepCount);
        }
        return;
    }
    ((int*)(outBuf + 0x11))[0] = 1;
    ((float*)(outBuf + 4))[3] = one / (one - sqAngle * F(kFloat_0p5_copy3));
}
