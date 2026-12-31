// bhk_look_ik.h -- the ragdoll controller's part that turns the head, and with it a bone of the body, towards a point.
// Names: src: GUESS (confidence: medium) (what the code does) where not marked otherwise
#pragma once
#include "bhk_convert.h"
#include "havok_pose_access.h"
#include "types/bhkRagdollController.h"

extern "C" void hkVector4_setTransformedPos_a7390(__m128* result, const clib::hkQsTransformf* transform, const __m128* point);  // 140aa7390: hkVector4::setTransformedPos
extern "C" void hkQuaternion_RotatePointAboutAxis(__m128* result, const clib::hkQsTransformf* transform, const __m128* point);  // 140aa7430: hkVector4::setTransformedInversePos
extern "C" float acosf_a98fa(float x);  // 1415a98fa: acosf

namespace look {

constexpr float kRadians = 0.0174532924f;  // in a degree
constexpr float kPi = 3.14159274f;

using Controller = bhkRagdollController;
using Joint = bhkRagdollController::LookJoint;
constexpr int kBody = bhkRagdollController::kBody;
constexpr int kHead = bhkRagdollController::kHead;

__forceinline __m128 Normalized3(__m128 v) { return _mm_mul_ps(v, _mm_set1_ps(hksimd::FastReciprocalSqrt(hksimd::Dot3(v, v)))); }
__forceinline float Absolute(float x) { return _mm_cvtss_f32(hksimd::Abs(_mm_set_ss(x))); }

// Whether two rotations are the same but for one in a thousand.
__forceinline bool IsSame(__m128 a, __m128 b) {
    return (_mm_movemask_ps(_mm_cmple_ps(hksimd::Abs(_mm_sub_ps(a, b)), _mm_set1_ps(0.001f))) & 7) == 7;
}

__forceinline const clib::hkQsTransformf* HeadModelSpace(Controller* self) { return havok::BoneModelSpace(self->animationPose, self->lookJoints[kHead].bone); }

// Where the eyes are in the space of the model.
__forceinline __m128 EyesInModel(Controller* self) {
    __m128 eyes = _mm_setzero_ps();
    if (self->hasBodyJoint)
        eyes = _mm_add_ps(eyes, hksimd::Vec(hkaPose_accessBoneLocalSpace(self->lookJoints[kBody].pose, 1)->translation));
    hkVector4_setTransformedPos_a7390(&eyes, HeadModelSpace(self), &eyes);
    return eyes;
}
__forceinline __m128 ToWorld(Controller* self, __m128 point) {
    hkVector4_setTransformedPos_a7390(&point, &self->worldFromModel, &point);
    return point;
}

}  // namespace look
