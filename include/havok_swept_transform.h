// havok_swept_transform.h -- where a body is between the start and the end of a step (hkSweptTransform): the centre of mass and
// the rotation at both times; the w lanes of the centres are the start time and 1 / the length of the step.
// Names src: HAVOK_SDK (hkSweptTransform, hkSweptTransformUtil) and GUESS (confidence: high) for the helpers (what the code does)
#pragma once
#include "havok_simd.h"
#include "types/hkSweptTransform.h"

extern "C" void hkRotation_set(float* rotation, const float* quaternion);  // 140aa3f40: hkRotation::set

namespace havok {

__forceinline float Dot4(__m128 a, __m128 b) {
    const __m128 product = _mm_mul_ps(a, b);
    return (hksimd::W(product) + hksimd::Y(product)) + (hksimd::Z(product) + hksimd::X(product));
}

__forceinline __m128 Lerp(__m128 from, __m128 to, float fraction) {
    const __m128 weight = _mm_set1_ps(fraction);
    return _mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_set1_ps(1.0f), weight), from), _mm_mul_ps(weight, to));
}

// The rotation half way between two that are close to each other. Their sum is nearly 2 long: 1 / its length comes from a straight
// line and one Newton step.
__forceinline __m128 HalfWay(__m128 from, __m128 to) {
    const __m128 sum = _mm_add_ps(from, to);
    const float lengthSquared = Dot4(sum, sum);
    const float estimate = 0.75f - lengthSquared * 0.125f;
    return _mm_mul_ps(sum, _mm_set1_ps((1.5f - ((lengthSquared * 0.5f) * estimate) * estimate) * estimate));
}

// The rotation at a fraction of the step, by way of the one in the middle.
__forceinline __m128 RotationAt(const hkSweptTransform& swept, float fraction) {
    const __m128 start = hksimd::Vec(swept.rotation0);
    const __m128 end = hksimd::Vec(swept.rotation1);
    const __m128 middle = HalfWay(start, end);
    const float twice = fraction * 2.0f;
    const __m128 rotation = fraction >= 0.5f ? Lerp(middle, end, twice - 1.0f) : Lerp(start, middle, twice);
    return _mm_mul_ps(rotation, _mm_set1_ps(hksimd::FastReciprocalSqrt(Dot4(rotation, rotation))));
}

__forceinline float FractionAt(const hkSweptTransform& swept, float time) {
    return (time - swept.centerOfMass0.w) * swept.centerOfMass1.w;
}

// Moves a transform whose rotation is set so that the centre of mass is at `centre`.
__forceinline void PutCentreAt(clib::hkTransformf& transform, const clib::hkVector4f& centreLocal, __m128 centre) {
    hksimd::Vec(transform.translation) = _mm_sub_ps(centre, hksimd::Rotate(transform.rotation, hksimd::Vec(centreLocal)));
}

}  // namespace havok
