// name: hkaRagdollInstance::getApproxPoseWorldSpaceAt  // src: GUESS (confidence: high) (the library declares it; one transform for every bone at a time)
// The pose of the whole ragdoll at a time, interpolated from what its bodies did in the last step.
#include "types/hkaRagdollInstance.h"
#include "types/hkaSkeleton.h"

extern "C" void hkaRagdollInstance_getApproxWorldFromBoneTransformAt(const hkaRagdollInstance* self, int bone, float time, clib::hkQsTransformf* worldFromBone);  // 140bf4fb0: getApproxWorldFromBoneTransformAt

extern "C" void sub_140bf3f30(const hkaRagdollInstance* self, float time, clib::hkQsTransformf* poseWorldSpace) {
    const int numBones = self->skeleton->bones.size;
    for (int bone = 0; bone < numBones; ++bone) hkaRagdollInstance_getApproxWorldFromBoneTransformAt(self, bone, time, &poseWorldSpace[bone]);
}
