// name: hkaRagdollInstance::getPoseWorldSpace  // src: HAVOK_SDK (the same arguments and work; high confidence)
// The pose of the ragdoll's skeleton in the world: bones with a body are where the body is, the others follow their parent with a
// given local pose or the reference pose.
#include "havok_qs_transform.h"
#include "types/hkaRagdollInstance.h"
#include "types/hkaSkeleton.h"
#include "types/hkpRigidBody.h"

extern "C" void hkQsTransform_SetFromMatrix(clib::hkQsTransformf* self, const clib::hkTransformf* transform);  // 140aa8220: sets translation and rotation
extern "C" void hkaSkeletonUtils_getModelSpaceScale(const hkaSkeleton* skeleton, const clib::hkQsTransformf* poseLocal, int bone, clib::hkVector4f* scale);  // 140bf2d40: getModelSpaceScale

extern "C" void sub_140bf3c60(const hkaRagdollInstance* self, clib::hkQsTransformf* poseWorldSpace, const clib::hkQsTransformf* worldFromModel,
                              const clib::hkQsTransformf* poseForUnmappedBones) {
    const auto* poseLocal = poseForUnmappedBones ? poseForUnmappedBones : self->skeleton->referencePose.items;
    for (int i = 0; i < self->skeleton->bones.size; ++i) {
        const int bodyIndex = self->boneToRigidBodyMap.items[i];
        const hkpRigidBody* body = bodyIndex >= 0 ? self->rigidBodies.items[bodyIndex] : nullptr;
        if (body) {
            hkQsTransform_SetFromMatrix(&poseWorldSpace[i], &body->motion.motionState.transform);
            hkaSkeletonUtils_getModelSpaceScale(self->skeleton, self->skeleton->referencePose.items, i, &poseWorldSpace[i].scale);
        } else {
            const int parent = self->skeleton->parentIndices.items[i];
            const clib::hkQsTransformf& worldFromParent = parent < 0 ? *worldFromModel : poseWorldSpace[parent];
            havok::Store(poseWorldSpace[i], havok::Multiply(havok::Load(worldFromParent), havok::Load(poseLocal[i])));
        }
    }
}
