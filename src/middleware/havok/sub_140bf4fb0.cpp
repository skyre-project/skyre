// name: hkaRagdollInstance::getApproxWorldFromBoneTransformAt  // src: GUESS (confidence: high) (the library declares getApproxPoseWorldSpaceAt, which calls it for each bone)
// Where a bone is at a time: where its body is then, or, without a body, where its parent is, followed by the reference pose.
#include "havok_pose.h"
#include "havok_qs_transform.h"
#include "types/hkaRagdollInstance.h"
#include "types/hkpRigidBody.h"

extern "C" void hkQsTransform_SetFromMatrix(clib::hkQsTransformf* self, const clib::hkTransformf* transform);  // 140aa8220: sets translation and rotation
extern "C" void hkSweepTransformUtil_lerp2_AtOffset_0x60(const hkpMaxSizeMotion* motion, float time, clib::hkTransformf* transform);  // 140b4f5a0: approxTransformAt
extern "C" void hkaSkeletonUtils_getModelSpaceScale(const hkaSkeleton* skeleton, const clib::hkQsTransformf* poseLocal, int bone, clib::hkVector4f* scale);  // 140bf2d40: getModelSpaceScale

extern "C" void sub_140bf4fb0(const hkaRagdollInstance* self, int bone, float time, clib::hkQsTransformf* worldFromBone) {
    const int bodyIndex = self->boneToRigidBodyMap.items[bone];
    const hkpRigidBody* body = bodyIndex >= 0 ? self->rigidBodies.items[bodyIndex] : nullptr;
    if (body) {
        clib::hkTransformf transform;
        hkSweepTransformUtil_lerp2_AtOffset_0x60(&body->motion, time, &transform);
        hkQsTransform_SetFromMatrix(worldFromBone, &transform);
        hkaSkeletonUtils_getModelSpaceScale(self->skeleton, self->skeleton->referencePose.items, bone, &worldFromBone->scale);
        return;
    }

    clib::hkQsTransformf worldFromParent;
    const int parent = self->skeleton->parentIndices.items[bone];
    if (parent < 0)
        havok::SetIdentity(worldFromParent);
    else
        sub_140bf4fb0(self, parent, time, &worldFromParent);
    const auto& parentFromBone = self->skeleton->referencePose.items[bone];
    havok::Store(*worldFromBone, havok::Multiply(havok::Load(worldFromParent), havok::Load(parentFromBone)));
}
