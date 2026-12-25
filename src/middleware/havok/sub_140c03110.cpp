// name: hkMotionState::setTransform  // src: GUESS (confidence: medium) (copies a transform and makes the swept transform rest at it)
// Puts a body at a new place without any movement on the way there: the start and the end of its motion are the same.
#include "havok_simd.h"
#include "types/hkMotionState.h"

extern "C" void hkQuaternion_set(clib::hkQuaternionf* quaternion, const clib::hkMatrix3f* rotation);  // 140aa4730: the quaternion of a matrix

extern "C" void sub_140c03110(const clib::hkTransformf* transform, hkMotionState* state) {
    hksimd::Vec(state->deltaAngle) = _mm_setzero_ps();
    clib::hkQuaternionf rotation;
    hkQuaternion_set(&rotation, &transform->rotation);
    state->transform = *transform;

    hkSweptTransform& swept = state->sweptTransform;
    hksimd::Vec(swept.rotation0) = hksimd::Vec(rotation);
    hksimd::Vec(swept.rotation1) = hksimd::Vec(rotation);
    const __m128 localCenter = hksimd::Vec(swept.centerOfMassLocal);
    const __m128 center = _mm_add_ps(hksimd::Rotate(transform->rotation, localCenter), hksimd::Vec(transform->translation));

    // The fourth numbers are times: the start keeps its time, and the inverse length of the motion is 0.
    float* start = (float*)&swept.centerOfMass0;
    float* end = (float*)&swept.centerOfMass1;
    const float startTime = start[3];
    hksimd::Vec(swept.centerOfMass0) = center;
    hksimd::Vec(swept.centerOfMass1) = center;
    start[3] = startTime;
    end[3] = 0.0f;
}
