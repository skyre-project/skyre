// havok_qs_transform.h -- arithmetic on Havok's transforms of translation, rotation (a quaternion) and scale, as retail inlined it.
// Names src: HAVOK_SDK (hkQsTransform) and GUESS (confidence: high) for the helpers (what the code does)
#pragma once
#include "havok_simd.h"

namespace havok {

struct QsValue {  // a hkQsTransform in registers
    __m128 translation;
    __m128 rotation;
    __m128 scale;
};

__forceinline QsValue Load(const clib::hkQsTransformf& transform) {
    return {hksimd::Vec(transform.translation), hksimd::Vec(transform.rotation), hksimd::Vec(transform.scale)};
}
__forceinline void Store(clib::hkQsTransformf& transform, const QsValue& value) {
    hksimd::Vec(transform.translation) = value.translation;
    hksimd::Vec(transform.rotation) = value.rotation;
    hksimd::Vec(transform.scale) = value.scale;
}

// First b, then a. The scales are only multiplied; a's does not touch b's translation.
__forceinline QsValue Multiply(const QsValue& a, const QsValue& b) {
    return {_mm_add_ps(hksimd::RotateBy(a.rotation, b.translation), a.translation), hksimd::MultiplyQuaternions(a.rotation, b.rotation),
            _mm_mul_ps(b.scale, a.scale)};
}

__forceinline QsValue Inverse(const QsValue& a) {
    const __m128 xyz = _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1));
    return {hksimd::Negate(hksimd::RotateByInverse(a.rotation, a.translation)), hksimd::Conjugate(a.rotation),
            _mm_and_ps(hksimd::FastReciprocal(hksimd::WithW(a.scale, _mm_set1_ps(1.0f))), xyz)};
}

}  // namespace havok
