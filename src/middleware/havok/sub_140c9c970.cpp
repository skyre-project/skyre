// name: calcSeparatingSpeed_140c9c970  // src: GUESS (confidence: medium) (speed of two bodies against each other at a point and time along a direction, with 20 % taken off each turning part to be safe; only caller sub_140c9b230, the continuous collision search)
// Computes a low estimate of the speed at which two moving bodies come apart, at a point and along a direction.
#include "havok_simd.h"
#include "types/hkMotionState.h"

using namespace hksimd;

static __forceinline __m128 CenterOfMassAt(const hkMotionState* motion, float time) {
    const __m128& start = Vec(motion->sweptTransform.centerOfMass0);  // w: the time there
    const __m128& end = Vec(motion->sweptTransform.centerOfMass1);  // w: 1 / the time between the two
    __m128 fraction = _mm_set1_ps((time - start.m128_f32[3]) * end.m128_f32[3]);
    return _mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_set1_ps(1.0f), fraction), start), _mm_mul_ps(end, fraction));
}

extern "C" float sub_140c9c970(const hkMotionState* motionA, const hkMotionState* motionB, const __m128* point, const __m128* direction,
                               const __m128* linearVelocity, const __m128* angularVelocities, float time) {
    const float kMargin = 1.2f;
    float speed = Dot3(Negate(*linearVelocity), *direction);

    __m128 armA = _mm_sub_ps(*point, CenterOfMassAt(motionA, time));
    float turningA = Dot3(Cross(angularVelocities[0], armA), *direction);
    speed = (turningA > 0.0f ? turningA * (1.0f / kMargin) : turningA * kMargin) + speed;

    __m128 armB = _mm_sub_ps(*point, CenterOfMassAt(motionB, time));
    float turningB = Dot3(Cross(angularVelocities[1], armB), *direction);
    return speed + (turningB < 0.0f ? turningB * (-1.0f / kMargin) : turningB * -kMargin);
}
