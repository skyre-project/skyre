// name: hkQuaternionf::setShortestRotationDamped  // src: GUESS (confidence: medium) (the smallest turn from one unit vector to another, reduced by a factor; the library has a function with these arguments)
// The rotation that turns the first vector part of the way to the second one: all of it with a gain of 1, none with 0.
#include "havok_simd.h"

extern "C" void hkVector4Util_calculatePerpendicularVector(__m128* rotation, const __m128* axis);  // 140aa5150: half a turn around something perpendicular to the vector

static __forceinline __m128 Normalize4(__m128 v) {
    const __m128 squares = _mm_mul_ps(v, v);
    const __m128 pairs = _mm_add_ps(_mm_shuffle_ps(squares, squares, _MM_SHUFFLE(1, 0, 3, 2)), squares);
    const __m128 sum = _mm_add_ps(_mm_shuffle_ps(pairs, pairs, _MM_SHUFFLE(2, 3, 0, 1)), pairs);
    return hksimd::Scale(v, hksimd::FastReciprocalSqrt(hksimd::X(sum)));
}

extern "C" void sub_140aa2540(__m128* self, float gain, const __m128* from, const __m128* to) {
    constexpr float kAlmostOne = 0.99999899f;
    const float cosine = hksimd::Dot3(*to, *from);
    const float dampedCosine = cosine * gain + (1.0f - gain);
    const float halfCosineSquared = (dampedCosine + 1.0f) * 0.5f;
    if (halfCosineSquared <= 0.0f || cosine < -kAlmostOne) {
        hkVector4Util_calculatePerpendicularVector(self, from);  // the vectors are opposite
        return;
    }
    if (cosine > kAlmostOne) {
        *self = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);  // they are the same
        return;
    }
    const float halfCosine = hksimd::Sqrt(halfCosineSquared);
    __m128 rotation = hksimd::Scale(hksimd::Cross(*from, *to), gain * 0.5f / halfCosine);
    rotation.m128_f32[3] = halfCosine;
    *self = Normalize4(rotation);
}
