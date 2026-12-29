// name: hkQuaternion::setSlerp  // src: HAVOK_SDK (declared in hkQuaternion.h; blends two quaternions by the angle between them, with the sign of the dot product)
#include <intrin.h>
#include <math.h>

extern "C" float crt_sinf(float x);  // 1415a98ee
extern "C" float acosf_a98fa(float x);  // 1415a98fa

extern "C" void sub_140aa4ee0(__m128* a1, __m128* from /* src: GUESS (medium) */, __m128* a3, float fraction /* src: GUESS (medium) */) {
    __m128 v7 = *from;
    __m128 v8 = *a3;
    __m128 d = _mm_mul_ps(v8, v7);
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
    __m128 v20;
    if (c >= 0.99900001f) {
        s0 = 1.0f - fraction;
        s1 = s1 * fraction;
        v20 = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(s1), v8), _mm_mul_ps(_mm_set1_ps(s0), v7));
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
        v20 = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(w1), v7), _mm_mul_ps(_mm_set1_ps(w2), v8));
    }
    __m128 sq = _mm_mul_ps(v20, v20);
    __m128 u = _mm_add_ps(_mm_shuffle_ps(sq, sq, 0x4E), sq);
    __m128 zero = _mm_setzero_ps();
    __m128 w = _mm_add_ps(_mm_shuffle_ps(u, u, 0xB1), u);
    __m128 len2 = _mm_shuffle_ps(w, w, 0);
    float x = _mm_cvtss_f32(len2);
    float r = _mm_cvtss_f32(_mm_rsqrt_ss(_mm_set_ss(x)));
    float inv = (0.5f * r) * (3.0f - (x * r) * r);
    __m128 v26 = _mm_set1_ps(inv);
    __m128 v27 = _mm_andnot_ps(_mm_cmpeq_ss(len2, zero), v26);
    *a1 = _mm_mul_ps(_mm_shuffle_ps(v27, v27, 0), v20);
}
