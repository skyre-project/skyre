// name: hkQuaternion::setSlerp  // src: HAVOK_SDK (declared in hkQuaternion.h; blends two quaternions by the angle between them, with the sign of the dot product)
#include <intrin.h>
#include <math.h>

extern "C" float crt_sinf(float x);  // 1415a98ee
extern "C" float acosf_a98fa(float x);  // 1415a98fa

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140aa4ee0(__m128* outQuat /* src: GUESS (medium) */, __m128* from /* src: GUESS (medium) */, __m128* toQuat /* src: GUESS (medium) */, float fraction /* src: GUESS (medium) */) {
    __m128 fromQuat = *from;
    __m128 toVec = *toQuat;
    __m128 d = _mm_mul_ps(toVec, fromQuat);
    __m128 t = _mm_add_ps(_mm_shuffle_ps(d, d, 0x4E), d);
    t = _mm_add_ps(_mm_shuffle_ps(t, t, 0xB1), t);
    volatile float cs = _mm_cvtss_f32(_mm_shuffle_ps(t, t, 0));
    float c = cs;
    float s0 = 1.0f;
    float s1 = 1.0f;
    if (c < 0.0f) {
        c = -c;
        s1 = -1.0f;
    }
    __m128 blended;
    if (c >= 0.99900001f) {
        s0 = 1.0f - fraction;
        s1 = s1 * fraction;
        blended = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(s1), toVec), _mm_mul_ps(_mm_set1_ps(s0), fromQuat));
    } else {
        float th;
        float ac = fabsf(c);
        if (ac < 1.0f) {
            th = acosf_a98fa(c);
        } else if (c <= 0.0f) {
            th = 3.14159265f;
        } else {
            th = 0.0f;
        }
        float sn = 1.0f - c * c;
        float invs = 1.0f / _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(sn)));
        float w1 = crt_sinf(th - th * fraction) * invs;
        float w2 = (crt_sinf(th * fraction) * invs) * s1;
        blended = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(w1), fromQuat), _mm_mul_ps(_mm_set1_ps(w2), toVec));
    }
    __m128 sq = _mm_mul_ps(blended, blended);
    __m128 u = _mm_add_ps(_mm_shuffle_ps(sq, sq, 0x4E), sq);
    __m128 zero = _mm_setzero_ps();
    __m128 w = _mm_add_ps(_mm_shuffle_ps(u, u, 0xB1), u);
    __m128 len2 = _mm_shuffle_ps(w, w, 0);
    float x = _mm_cvtss_f32(len2);
    float r = _mm_cvtss_f32(_mm_rsqrt_ss(_mm_set_ss(x)));
    float inv = (0.5f * r) * (3.0f - (x * r) * r);
    __m128 invScale = _mm_set1_ps(inv);
    __m128 normScale = _mm_andnot_ps(_mm_cmpeq_ss(len2, zero), invScale);
    *outQuat = _mm_mul_ps(_mm_shuffle_ps(normScale, normScale, 0), blended);
}
