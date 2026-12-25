// name: hkaRagdollInstance::getPoseModelSpace  // src: HAVOK_SDK (the same arguments and work; high confidence)
// The pose of the ragdoll's skeleton relative to a model: the pose in the world times the inverse of the model's transform.
#include "havok_qs_transform.h"
#include "types/hkaRagdollInstance.h"
#include "types/hkaSkeleton.h"

extern "C" void sub_140bf3c40(const hkaRagdollInstance* self, clib::hkQsTransformf* poseWorldSpace);  // getPoseWorldSpace

extern "C" void sub_140bf4090(const hkaRagdollInstance* self, clib::hkQsTransformf* poseModelSpace, const clib::hkQsTransformf* worldFromModel) {
    sub_140bf3c40(self, poseModelSpace);
    const havok::QsValue modelFromWorld = havok::Inverse(havok::Load(*worldFromModel));
    const int numBones = self->skeleton->bones.size;
    for (int i = 0; i < numBones; ++i)
        havok::Store(poseModelSpace[i], havok::Multiply(modelFromWorld, havok::Load(poseModelSpace[i])));
}
