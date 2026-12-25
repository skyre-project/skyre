// name: ApplyImpulseToVelocities  // src: GUESS (confidence: medium) (SIMD impulse applied to linear and angular velocity pairs; called by the Havok friction solver sub_140c27ce0)
// Applies an impulse, given along three axes, to the velocities of two bodies: added to body A, taken from body B.
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

struct BodyAxes {
    char unk00[0x30];
    __m128 angular[3];                  // 30  the change of the turning velocity per impulse along each axis
    __m128 unk60;                       // 60  w: the inverse mass
    char unk70[0x10];
};
struct ImpulseAxes {
    BodyAxes bodyA;                     // 000
    BodyAxes bodyB;                     // 080
    __m128 linear[3];                   // 100  the axes themselves
};
static_assert(offsetof(BodyAxes, unk60) == 0x60 && sizeof(BodyAxes) == 0x80, "BodyAxes layout");
static_assert(offsetof(ImpulseAxes, linear) == 0x100, "ImpulseAxes layout");

struct Velocities {
    __m128 linear;
    __m128 angular;
};

extern "C" __m128 DAT_1419bb0f0;  // a bit mask for all velocities

static __forceinline __m128 Sum(__m128 a, __m128 b) { return _mm_add_ps(a, b); }

static __forceinline __m128 Combine(const __m128* axes, __m128 weights) {
    const __m128 x = _mm_mul_ps(_mm_shuffle_ps(weights, weights, _MM_SHUFFLE(0, 0, 0, 0)), axes[0]);
    const __m128 y = _mm_mul_ps(_mm_shuffle_ps(weights, weights, _MM_SHUFFLE(1, 1, 1, 1)), axes[1]);
    const __m128 z = _mm_mul_ps(_mm_shuffle_ps(weights, weights, _MM_SHUFFLE(2, 2, 2, 2)), axes[2]);
    return Sum(Sum(y, x), z);
}

static __forceinline __m128 InverseMass(const BodyAxes& body) { return _mm_shuffle_ps(body.unk60, body.unk60, _MM_SHUFFLE(3, 3, 3, 3)); }

static __forceinline void Mask(Velocities* velocities) {
    velocities->angular = _mm_and_ps(velocities->angular, kMask_FFF0_copy2);
    velocities->linear = _mm_and_ps(velocities->linear, kMask_FFF0_copy2);
}

extern "C" void sub_140c27bc0(const ImpulseAxes* axes, const __m128* impulse, Velocities* velocitiesA, Velocities* velocitiesB) {
    const __m128 linearImpulse = Combine(axes->linear, *impulse);
    velocitiesA->linear = Sum(_mm_mul_ps(InverseMass(axes->bodyA), linearImpulse), velocitiesA->linear);
    velocitiesB->linear = _mm_sub_ps(velocitiesB->linear, _mm_mul_ps(InverseMass(axes->bodyB), linearImpulse));
    velocitiesA->angular = Sum(Combine(axes->bodyA.angular, *impulse), velocitiesA->angular);
    velocitiesB->angular = _mm_sub_ps(velocitiesB->angular, Combine(axes->bodyB.angular, *impulse));
    Mask(velocitiesA);
    Mask(velocitiesB);
}
