// name: hkVector4::normalize4  // src: HAVOK_SDK (declared in hkVector4.h; scales by the inverse length (estimate and one Newton step), zero stays zero)
// sub_140aa2390: in-place normalize of an aligned 4-float vector (rsqrt estimate + one
// Newton-Raphson step); a zero-length vector becomes all zeros.
#include <xmmintrin.h>

extern "C" void sub_140aa2390(float* quaternion /* src: GUESS (medium) */) {
    __m128 v = _mm_load_ps(quaternion);
    __m128 sq = _mm_mul_ps(v, v);
    __m128 s1 = _mm_add_ps(_mm_shuffle_ps(sq, sq, 0x4E), sq);
    __m128 len2 = _mm_add_ps(_mm_shuffle_ps(s1, s1, 0xB1), s1);
    len2 = _mm_shuffle_ps(len2, len2, 0);
    __m128 isZero = _mm_cmpeq_ss(len2, _mm_setzero_ps());
    float r = _mm_cvtss_f32(_mm_rsqrt_ss(len2));
    float x = _mm_cvtss_f32(len2);
    float res = (0.5f * r) * (3.0f - (x * r) * r);
    __m128 m = _mm_andnot_ps(isZero, _mm_set_ss(res));
    m = _mm_shuffle_ps(m, m, 0);
    _mm_store_ps(quaternion, _mm_mul_ps(m, v));
}
