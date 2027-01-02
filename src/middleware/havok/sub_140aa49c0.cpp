// name: hkQuaternion::setAndNormalize  // src: HAVOK_SDK (declared in hkQuaternion.h (from hkRotation); converts, then normalises the four floats)
// sub_140aa49c0 -- post-process via sub_140aa5260(a1, a2), then normalise the 16-byte-aligned 4-float vector at a1 in place.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <intrin.h>

extern "C" void hkQuaternionf_set(__m128* self, float* columns);  // 140aa5260

extern "C" void sub_140aa49c0(__m128* quaternion /* src: GUESS (medium) */, float* columns /* src: GUESS (medium) */) {
    hkQuaternionf_set(quaternion, columns);
    __m128 v = *quaternion;
    __m128 sq = _mm_mul_ps(v, v);
    __m128 s1 = _mm_add_ps(_mm_shuffle_ps(sq, sq, 0x4e), sq);
    __m128 s2 = _mm_add_ps(_mm_shuffle_ps(s1, s1, 0xb1), s1);
    __m128 len2 = _mm_shuffle_ps(s2, s2, 0);
    __m128 r = _mm_rsqrt_ss(len2);
    __m128 isZero = _mm_cmpeq_ss(len2, _mm_setzero_ps());
    __m128 three = _mm_set_ss(3.0f);
    __m128 half = _mm_set_ss(0.5f);
    __m128 t = _mm_mul_ss(len2, r);
    __m128 h = _mm_mul_ss(half, r);
    t = _mm_mul_ss(t, r);
    three = _mm_sub_ss(three, t);
    h = _mm_mul_ss(h, three);
    __m128 res = _mm_andnot_ps(isZero, h);
    res = _mm_shuffle_ps(res, res, 0);
    *quaternion = _mm_mul_ps(res, v);
}
