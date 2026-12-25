// name: hkbHandle::getWorldFromHandleTransform  // src: GUESS (confidence: high) (a later SDK declares it; here it also takes a pose and where the model is)
// Where a handle is in the world: on its body, or on a bone of its character in a given pose. `worldFromModel` and `pose` may be
// null: then the character's own are used. The identity if the handle belongs to neither.
#include "havok_pose.h"
#include "havok_qs_transform.h"
#include "havok_stack_memory.h"
#include "types/hkbCharacter.h"
#include "types/hkbCharacterSetup.h"
#include "types/hkbHandle.h"
#include "types/hkpRigidBody.h"

extern "C" void hkRotation_set(clib::hkMatrix3f* rotation, const __m128* quaternion);  // 140aa3f40: hkRotation::set
extern "C" void hkTransform_setMul(clib::hkTransformf* result, const clib::hkTransformf* a, const clib::hkTransformf* b);  // 140aa43a0: hkTransform::setMul
extern "C" void hkString_memCpy(void* to, const void* from, int numBytes);  // 140aa5f70: hkString::memCpy
extern "C" void hkLocalFrame_getTransformToRoot(const hkLocalFrame* frame, clib::hkTransformf* rootFromFrame);  // 140ab50f0: hkLocalFrame::getTransformToRoot
extern "C" void hkaSkeletonUtils_transformLocalBoneToModelBone(int bone, const int16_t* parents, const clib::hkQsTransformf* pose, clib::hkQsTransformf* modelFromBone);  // 140bf1280

static __forceinline void SetIdentity(clib::hkTransformf& transform) {
    transform.rotation = {{1.0f, 0.0f, 0.0f, 0.0f}, {0.0f, 1.0f, 0.0f, 0.0f}, {0.0f, 0.0f, 1.0f, 0.0f}};
    transform.translation = {0.0f, 0.0f, 0.0f, 0.0f};
}

static __forceinline void ModelFromBone(const hkbCharacter* character, int bone, const clib::hkQsTransformf* pose, int numBones, clib::hkQsTransformf* result) {
    const hkaSkeleton* skeleton = character->setup->animationSkeleton;
    havok::StackArray<clib::hkQsTransformf> completed(bone + 1);
    if (!pose) {
        pose = hkbCharacter_accessPoseLocal(const_cast<hkbCharacter*>(character));
        numBones = character->poseLocal.size;
    }
    if (numBones <= bone) {  // the pose ends before the bone: the rest comes from the skeleton
        constexpr int kBytes = sizeof(clib::hkQsTransformf);
        hkString_memCpy(completed.items, pose, numBones * kBytes);
        hkString_memCpy(&completed[numBones], &skeleton->referencePose.items[numBones], (bone + 1 - numBones) * kBytes);
        pose = completed.items;
    }
    hkaSkeletonUtils_transformLocalBoneToModelBone(bone, skeleton->parentIndices.items, pose, result);
}

extern "C" void sub_140b1e440(const hkbHandle* self, clib::hkTransformf* worldFromHandle, const clib::hkQsTransformf* worldFromModel, const clib::hkQsTransformf* pose,
                              int numBones) {
    constexpr int kNoBone = -1;
    if (!self->rigidBody && !self->character) {
        SetIdentity(*worldFromHandle);
        return;
    }
    clib::hkTransformf ownerFromHandle;
    if (self->frame)
        hkLocalFrame_getTransformToRoot(self->frame, &ownerFromHandle);
    else
        SetIdentity(ownerFromHandle);

    if (self->rigidBody) {
        hkTransform_setMul(worldFromHandle, &self->rigidBody->motion.motionState.transform, &ownerFromHandle);
        return;
    }
    clib::hkQsTransformf modelFromBone;
    if (self->animationBoneIndex == kNoBone)
        havok::SetIdentity(modelFromBone);
    else
        ModelFromBone(self->character, self->animationBoneIndex, pose, numBones, &modelFromBone);

    if (!worldFromModel) worldFromModel = (const clib::hkQsTransformf*)self->character->worldFromModel;
    const havok::QsValue worldFromBone = havok::Multiply(havok::Load(*worldFromModel), havok::Load(modelFromBone));
    clib::hkTransformf bone;
    hksimd::Vec(bone.translation) = worldFromBone.translation;
    hkRotation_set(&bone.rotation, &worldFromBone.rotation);
    hkTransform_setMul(worldFromHandle, &bone, &ownerFromHandle);
}
