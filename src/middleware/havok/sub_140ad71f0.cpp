// name: hkQuaternion::setInverseMul  // src: GUESS (confidence: medium) (what it computes; the method is in HAVOK_SDK)
// The product of the inverse of one unit quaternion with another: the turn that leads from the first to the second.
#include "havok_simd.h"

extern "C" void sub_140ad71f0(__m128* result, const __m128* from, const __m128* to) {
    const __m128 a = *from;
    const __m128 b = *to;
    const __m128 vector = _mm_sub_ps(_mm_add_ps(hksimd::Cross(b, a), _mm_mul_ps(b, hksimd::Splat<3>(a))), _mm_mul_ps(a, hksimd::Splat<3>(b)));

    // The dot product of all four lanes: (w + y) + (z + x).
    const __m128 products = _mm_mul_ps(b, a);
    const __m128 pairs = _mm_add_ps(_mm_shuffle_ps(products, products, _MM_SHUFFLE(1, 0, 3, 2)), products);
    const __m128 dot = _mm_add_ps(_mm_shuffle_ps(pairs, pairs, _MM_SHUFFLE(2, 3, 0, 1)), pairs);
    *result = hksimd::WithW(vector, hksimd::Splat<0>(dot));
}
