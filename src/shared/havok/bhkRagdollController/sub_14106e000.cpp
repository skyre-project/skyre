// name: bhkRagdollController::UpdateLook  // src: GUESS (confidence: medium) (sub_14106cbc0 calls it for characters that look at something)
// Turns the head towards the target, and the body too if the head alone does not reach it.
#include "bhk_look_ik.h"
#include "crt_static_once.h"
#include "global_names.h"  // global names

using namespace look;

extern "C" const bool DAT_1420d1cc8;  // whether the head starts from the skeleton's own pose

extern "C" float bhkRagdollController_UpdateLookTarget(Controller* self);  // 141078720: UpdateLookTarget
extern "C" bool bhkRagdollController_TurnJointToTarget(Controller* self, int index, const clib::hkQsTransformf* worldFromModel, float seconds);  // 1410779a0: TurnJointToTarget
extern "C" void hkQuaternionf_mul(__m128* self, const __m128* other);  // 140b26400: hkQuaternion::mul

// The function's static vectors, each with its guard.
extern "C" __m128 DAT_143337760;  // (1, 0, 0)
extern "C" int DAT_143337770;
extern "C" __m128 DAT_143337780;  // (0, 1, 0)
extern "C" int DAT_143337790;
extern "C" __m128 DAT_1433377a0;  // (0, 0, -1)
extern "C" int DAT_1433377b0;

namespace {
__forceinline float ArcCosine(float x) {
    if (x > -1.0f)
        return x < 1.0f ? acosf_a98fa(x) : 0.0f;
    return kPi;
}

// The angle between a direction and the plane that a vector stands on.
__forceinline float AngleToPlane(__m128 direction, __m128 up) { return kPi / 2 - ArcCosine(hksimd::Dot3(direction, up)); }

// Whether the body is turned so far that it has to help. A turn that is on ends only near the middle.
__forceinline bool IsBodyTurned(Controller* self, bool isOn) {
    InitStaticOnce(&bhkRagdollController_UpdateLook_guard, [] { bhkRagdollController_UpdateLook_static_vector = _mm_setr_ps(1.0f, 0.0f, 0.0f, 0.0f); });
    InitStaticOnce(&bhkRagdollController_UpdateLook_guard_2, [] { bhkRagdollController_UpdateLook_static_vector_2 = _mm_setr_ps(0.0f, 1.0f, 0.0f, 0.0f); });
    InitStaticOnce(&bhkRagdollController_UpdateLook_guard_3, [] { bhkRagdollController_UpdateLook_static_vector_3 = _mm_setr_ps(0.0f, 0.0f, -1.0f, 0.0f); });
    const __m128 forward = hksimd::RotateBy(hksimd::Vec(havok::BoneModelSpace(self->bodyPose, 1)->rotation), bhkRagdollController_UpdateLook_static_vector_2);
    self->bodyAngles[1] = AngleToPlane(forward, bhkRagdollController_UpdateLook_static_vector_3);
    self->bodyAngles[0] = AngleToPlane(forward, bhkRagdollController_UpdateLook_static_vector);
    const float part = isOn ? 0.05f : 1.0f;
    const Joint& body = self->lookJoints[kBody];
    return Absolute(self->bodyAngles[1]) > part * body.limits[1] || Absolute(self->bodyAngles[0]) > part * body.limits[0];
}

__forceinline void TurnBody(Controller* self, const clib::hkQsTransformf* worldFromModel, float seconds) {
    using namespace hksimd;
    const clib::hkQsTransformf* inModel = HeadModelSpace(self);
    clib::hkQsTransformf inWorld;
    Vec(inWorld.translation) = _mm_add_ps(RotateBy(Vec(worldFromModel->rotation), Vec(inModel->translation)), Vec(worldFromModel->translation));
    hkQuaternion_setMul_a2410(&Vec(inWorld.rotation), &Vec(worldFromModel->rotation), &Vec(inModel->rotation));
    Vec(inWorld.scale) = _mm_mul_ps(Vec(worldFromModel->scale), Vec(inModel->scale));

    Joint& head = self->lookJoints[kHead];
    const bool wasTurned = bhkRagdollController_TurnJointToTarget(self, kBody, &inWorld, seconds) || self->activeLookJoint != kBody;
    head.isOutOfReach = wasTurned;
    const bool isTurned = IsBodyTurned(self, wasTurned);
    head.isOutOfReach = isTurned;
    if (wasTurned && !isTurned) {
        self->isHeadReturning = true;
        self->activeLookJoint = kBody;
    }
}
}

extern "C" void sub_14106e000(Controller* self, const clib::hkQsTransformf* worldFromModel, float seconds) {
    using namespace hksimd;
    Joint& head = self->lookJoints[kHead];
    havok::GetBoneLocalSpace<true>(head.pose, head.bone);
    bhkRagdollController_UpdateLookTarget(self);
    if (bAdditiveHeadAnim_LookIK)
        havok::SetBoneLocalSpace<true>(head.pose, head.bone, havok::Load(head.pose->skeleton->referencePose.items[head.bone]));
    if (head.isOutOfReach || !self->hasBodyJoint) {
        self->activeLookJoint = kHead;
        self->hasHeadArrived = bhkRagdollController_TurnJointToTarget(self, kHead, worldFromModel, seconds);
        self->isHeadReturning = false;
    } else if (self->isHeadReturning) {
        Vec(hkaPose_accessBoneLocalSpace(head.pose, head.bone)->rotation) = Vec(head.lastRotation);
    }

    clib::hkQsTransformf* inModel = hkaPose_accessBoneModelSpace(self->animationPose, head.bone, 1);
    hkQuaternion_setMul_a2410(&Vec(inModel->rotation), &Vec(inModel->rotation), &Vec(self->extraHeadRotation));
    havok::SetBoneModelSpace(self->animationPose, head.bone, havok::Load(*inModel));
    Vec(self->extraHeadRotation) = _mm_setr_ps(0.0f, 0.0f, 0.0f, 1.0f);
    if (bAdditiveHeadAnim_LookIK) {
        const havok::QsValue local = havok::GetBoneLocalSpace(head.pose, head.bone);
        const clib::hkQsTransformf& offset = self->headOffset;
        havok::QsValue placed;
        placed.translation = _mm_add_ps(local.translation, RotateBy(local.rotation, Vec(offset.translation)));
        placed.rotation = local.rotation;
        hkQuaternionf_mul(&placed.rotation, &Vec(offset.rotation));
        placed.scale = _mm_mul_ps(Vec(offset.scale), local.scale);
        havok::SetBoneLocalSpace(head.pose, head.bone, placed);
    }
    if (self->hasBodyJoint)
        TurnBody(self, worldFromModel, seconds);
}
