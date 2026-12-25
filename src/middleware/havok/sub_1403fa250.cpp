// name: hkQuaternionf::setShortestRotation  // src: GUESS (confidence: medium) (the smallest turn from one direction to another)
// The smallest rotation that turns one unit vector into another. For opposite vectors there are many: another function chooses one.
#include "havok_simd.h"

extern "C" void hkVector4Util_calculatePerpendicularVector(float* result, const float* from);  // 140aa5150: half a turn around some axis that is perpendicular to the vector

extern "C" void sub_1403fa250(float* result, const float* from, const float* to) {
    using namespace hksimd;
    constexpr float kAlmostEqual = 0.99999f;
    constexpr float kAlmostOpposite = -0.999f;
    const __m128 a = _mm_loadu_ps(from);
    const __m128 b = _mm_loadu_ps(to);
    const float cosine = Dot3(b, a);
    if (cosine > kAlmostEqual) {
        _mm_storeu_ps(result, _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f));
        return;
    }
    if (cosine < -kAlmostEqual) {
        hkVector4Util_calculatePerpendicularVector(result, from);
        return;
    }

    // The quaternion is (axis * sin(angle / 2), cos(angle / 2)), and the cross product is axis * sin(angle).
    const __m128 half = _mm_set1_ps(0.5f);
    const __m128 squaredCosineOfHalf = _mm_add_ps(_mm_mul_ps(half, _mm_set1_ps(cosine)), half);
    const __m128 oneByCosineOfHalf = FastReciprocalSqrt(squaredCosineOfHalf);
    const __m128 cross = Cross(a, b);
    __m128 factor = _mm_mul_ps(oneByCosineOfHalf, half);
    if (cosine < kAlmostOpposite) {
        // 1 / cos(angle / 2) is too large here to be exact.
        const __m128 squaredSineOfHalf = _mm_sub_ps(squaredCosineOfHalf, _mm_set1_ps(cosine));
        const __m128 sineOfHalf = _mm_mul_ps(FastReciprocalSqrt(squaredSineOfHalf), squaredSineOfHalf);
        factor = _mm_mul_ps(sineOfHalf, _mm_set1_ps(FastReciprocalSqrt(Dot3(cross, cross))));
    }
    _mm_storeu_ps(result, WithW(_mm_mul_ps(cross, factor), _mm_mul_ps(oneByCosineOfHalf, squaredCosineOfHalf)));
}
