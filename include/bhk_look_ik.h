// bhk_look_ik.h -- the ragdoll controller's part that turns the head, and with it a bone of the body, towards a point.
// Names: src: GUESS (confidence: medium) (what the code does) where not marked otherwise
#pragma once
#include "bhk_convert.h"
#include "havok_pose_access.h"

extern "C" void hkVector4_setTransformedPos_a7390(__m128* result, const clib::hkQsTransformf* transform, const __m128* point);  // 140aa7390: hkVector4::setTransformedPos
extern "C" void hkQuaternion_RotatePointAboutAxis(__m128* result, const clib::hkQsTransformf* transform, const __m128* point);  // 140aa7430: hkVector4::setTransformedInversePos
extern "C" float acosf_a98fa(float x);  // 1415a98fa: acosf

namespace look {

constexpr float kRadians = 0.0174532924f;  // in a degree
constexpr float kPi = 3.14159274f;

struct Joint {  // a bone that turns towards the target  src: SHAPE
    havok::Pose* pose;                       // 00
    float limitAngle;                        // 08
    unsigned _pad_C;
    clib::hkVector4f forward;                // 10  in the space of the bone
    clib::hkVector4f limitAxis;              // 20  the middle of the cone, in the space of the bone below
    clib::hkQuaternionf lastRotation;        // 30
    float limits[2];                         // 40  how far it goes to both sides, in radians
    short bone;                              // 48
    short limitBone;                         // 4A
    bool hasRotation;                        // 4C
    bool isOutOfReach;                       // 4D
    unsigned short _pad_4E;
};
static_assert(sizeof(Joint) == 0x50, "look joint layout");

enum JointIndex { kBody = 0, kHead = 1 };

struct Controller {  // bhkRagdollController  src: SHAPE
    unsigned char _pad_0[0x20];
    clib::hkQsTransformf worldFromModel;   // 020
    unsigned char _pad_50[0x10];
    havok::Pose* bodyPose;                 // 060
    unsigned char _pad_68[0x10];
    havok::Pose* pose;                     // 078
    unsigned char _pad_80[0x40];
    clib::hkQuaternionf extraRotation;     // 0C0  for the head, once
    clib::hkVector4f target;               // 0D0  in the world
    unsigned char _pad_E0[0x10];
    Joint joints[2];                       // 0F0
    int activeJoint;                       // 190
    unsigned char _pad_194[0x6C];
    clib::hkQsTransformf headOffset;       // 200
    float bodyAngles[2];                   // 230  of the body to both sides
    float degreesPerSecond;                // 238
    unsigned char _pad_23C[0x14D];
    bool isTargetBehind;                   // 389
    unsigned char _pad_38A;
    bool isReturning;                      // 38B  the head comes back from a turn that it shared with the body
    unsigned char _pad_38C;
    bool hasHeadArrived;                   // 38D
    unsigned char _pad_38E[2];
    bool isEnding;                         // 390  looks ahead again and then stops
    bool isLooking;                        // 391
    unsigned char _pad_392;
    bool hasBody;                          // 393
};
static_assert(offsetof(Controller, headOffset) == 0x200 && offsetof(Controller, isTargetBehind) == 0x389 && offsetof(Controller, hasBody) == 0x393,
              "look controller prefix layout");

__forceinline __m128 Normalized3(__m128 v) { return _mm_mul_ps(v, _mm_set1_ps(hksimd::FastReciprocalSqrt(hksimd::Dot3(v, v)))); }
__forceinline float Absolute(float x) { return _mm_cvtss_f32(hksimd::Abs(_mm_set_ss(x))); }

// Whether two rotations are the same but for one in a thousand.
__forceinline bool IsSame(__m128 a, __m128 b) {
    return (_mm_movemask_ps(_mm_cmple_ps(hksimd::Abs(_mm_sub_ps(a, b)), _mm_set1_ps(0.001f))) & 7) == 7;
}

__forceinline const clib::hkQsTransformf* HeadModelSpace(Controller* self) { return havok::BoneModelSpace(self->pose, self->joints[kHead].bone); }

// Where the eyes are in the space of the model.
__forceinline __m128 EyesInModel(Controller* self) {
    __m128 eyes = _mm_setzero_ps();
    if (self->hasBody)
        eyes = _mm_add_ps(eyes, hksimd::Vec(hkaPose_accessBoneLocalSpace(self->joints[kBody].pose, 1)->translation));
    hkVector4_setTransformedPos_a7390(&eyes, HeadModelSpace(self), &eyes);
    return eyes;
}
__forceinline __m128 ToWorld(Controller* self, __m128 point) {
    hkVector4_setTransformedPos_a7390(&point, &self->worldFromModel, &point);
    return point;
}

}  // namespace look
