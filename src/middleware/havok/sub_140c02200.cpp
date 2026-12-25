// name: hkSweepTransformUtil::lerp2  // src: GUESS (confidence: medium) (the transform of a swept motion at a time, as the library header describes lerp2)
// The place of a moving body at a time between the two ends of its motion: centre of mass and rotation are interpolated, the
// origin follows from them.
#include "havok_simd.h"
#include "types/_hk.h"
#include "types/hkSweptTransform.h"
extern "C" void hkRotation_set(clib::hkTransformf* rotation, const __m128* quaternion);  // 140aa3f40: hkRotation::set

using namespace hksimd;

static __forceinline __m128 Interpolate(__m128 from, __m128 to, __m128 fraction) {
    return _mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_set1_ps(1.0f), fraction), from), _mm_mul_ps(to, fraction));
}

static __forceinline float Dot4(__m128 a, __m128 b) {
    const __m128 products = _mm_mul_ps(a, b);
    const __m128 pairs = _mm_add_ps(_mm_shuffle_ps(products, products, _MM_SHUFFLE(1, 0, 3, 2)), products);
    return Y(pairs) + X(pairs);
}

extern "C" void sub_140c02200(const hkSweptTransform* motion, float time, clib::hkTransformf* result) {
    // The w lanes of the two centres hold the start time and 1 / duration.
    const __m128 fraction = _mm_set1_ps((time - motion->centerOfMass0.w) * motion->centerOfMass1.w);

    __m128 rotation = Interpolate(Vec(motion->rotation0), Vec(motion->rotation1), fraction);
    rotation = _mm_mul_ps(rotation, _mm_set1_ps(FastReciprocalSqrt(Dot4(rotation, rotation))));
    hkRotation_set(result, &rotation);

    auto* columns = (__m128*)result;
    const __m128 centerOfMass = Interpolate(Vec(motion->centerOfMass0), Vec(motion->centerOfMass1), fraction);
    columns[3] = centerOfMass;
    columns[3] = _mm_sub_ps(columns[3], Rotate(columns, Vec(motion->centerOfMassLocal)));
}
