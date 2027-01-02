// name: hkMotionState::initMotionState  // src: GUESS (confidence: medium) (sets transform, both ends of the swept transform and the turn angle from a position and a rotation)
// Puts a body at rest at a position: the motion's start and end are the same.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_simd.h"
#include "types/hkMotionState.h"

using namespace hksimd;

extern "C" void hkRotation_set(clib::hkMatrix3f* rotation, const __m128* quaternion);  // 140aa3f40: hkRotation::set

extern "C" void sub_140c03070(const __m128* position, const __m128* rotation, hkMotionState* state) {
    clib::hkTransformf& transform = state->transform;
    hkSweptTransform& sweep = state->sweptTransform;

    Vec(state->deltaAngle) = _mm_setzero_ps();
    Vec(sweep.rotation0) = *rotation;
    Vec(sweep.rotation1) = *rotation;
    hkRotation_set(&transform.rotation, rotation);
    Vec(transform.translation) = *position;

    const float startTime = sweep.centerOfMass0.w;
    const __m128 centerOfMass = _mm_add_ps(Rotate(transform.rotation, Vec(sweep.centerOfMassLocal)), *position);
    Vec(sweep.centerOfMass0) = centerOfMass;
    Vec(sweep.centerOfMass1) = centerOfMass;
    sweep.centerOfMass0.w = startTime;
    sweep.centerOfMass1.w = 0.0f;  // 1 / duration of the motion
}
