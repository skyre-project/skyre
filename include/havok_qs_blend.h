// havok_qs_blend.h -- a transform between two others, as retail inlined hkQsTransform::setInterpolate4.
// Names src: HAVOK_SDK (hkQsTransform, hkQuaternion) and GUESS (confidence: high) for the helpers
#pragma once
#include "havok_qs_transform.h"

namespace havok {

__forceinline float Dot4(__m128 a, __m128 b) {
    const __m128 products = _mm_mul_ps(a, b);
    const __m128 pairs = _mm_add_ps(_mm_shuffle_ps(products, products, _MM_SHUFFLE(1, 0, 3, 2)), products);
    return _mm_cvtss_f32(_mm_add_ps(_mm_shuffle_ps(pairs, pairs, _MM_SHUFFLE(2, 3, 0, 1)), pairs));
}

// part 0: a, part 1: b
__forceinline QsValue Interpolate(const QsValue& a, const QsValue& b, float part) {
    const __m128 partB = _mm_set1_ps(part);
    const __m128 partA = _mm_sub_ps(_mm_set1_ps(1.0f), partB);
    QsValue result;
    result.translation = _mm_add_ps(_mm_mul_ps(partA, a.translation), _mm_mul_ps(b.translation, partB));
    result.scale = _mm_add_ps(_mm_mul_ps(partA, a.scale), _mm_mul_ps(b.scale, partB));
    // the shorter way round
    const __m128 turnB = Dot4(a.rotation, b.rotation) < 0.0f ? _mm_sub_ps(_mm_setzero_ps(), partB) : partB;
    const __m128 rotation = _mm_add_ps(_mm_mul_ps(b.rotation, turnB), _mm_mul_ps(a.rotation, partA));
    result.rotation = _mm_mul_ps(rotation, _mm_set1_ps(hksimd::FastReciprocalSqrt(Dot4(rotation, rotation))));
    return result;
}

}  // namespace havok
