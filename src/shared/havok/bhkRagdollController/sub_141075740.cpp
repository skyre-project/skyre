// name: bhkRagdollController::WritePoseToNodes  // src: GUESS (confidence: medium) (the counterpart of sub_141075180)
// Moves the scene nodes of the bones to where the pose has them.
#include "bhk_ragdoll_nodes.h"
#include "types/NiAVObject.h"

using namespace ragdoll;

extern "C" void hkaPose_syncLocalSpace(void* pose);  // 140a9f1e0: hkaPose::syncLocalSpace
extern "C" void NiQuaternion_ToRotation(void* quaternion, void* rotation);  // 1402fbdf0: NiQuaternion::ToRotation

namespace {
// hkaPose::getBoneLocalSpace
__forceinline const clib::hkQsTransformf& BoneLocalSpace(havok::Pose* pose, int bone) {
    if (pose->boneFlags[bone] & havok::Pose::kIsLocalDirty) {
        const short parent = pose->skeleton->parentIndices.items[bone];
        if (parent == -1) {
            pose->localPose[bone] = pose->modelPose[bone];
            pose->boneFlags[bone] &= ~havok::Pose::kIsLocalDirty;
        } else {
            havok::UpdateLocal<true>(pose, bone, parent);
        }
    }
    return pose->localPose[bone];
}
}

extern "C" void sub_141075740(Controller* self) {
    const int boneCount = self->shareData->skeleton->bones.size;
    hkaPose_syncLocalSpace(self->animationPose);
    const float scale = 1.0f / self->rootNode->world.scale;
    for (int bone = 0; bone < boneCount; ++bone) {
        NiAVObject* node = self->boneNodes.items[bone];
        const clib::hkQsTransformf& local = BoneLocalSpace(self->animationPose, bone);
        const float* rotation = (const float*)&local.rotation;
        const float inverse = 1.0f / ni_math::Sqrt(rotation[3] * rotation[3] + rotation[0] * rotation[0] + rotation[1] * rotation[1] + rotation[2] * rotation[2]);
        const ni_math::Quaternion turn = {inverse * rotation[3], inverse * rotation[0], inverse * rotation[1], inverse * rotation[2]};
        ni_math::Matrix3 matrix;
        NiQuaternion_ToRotation((void*)&turn, &matrix);
        const float* translation = (const float*)&local.translation;
        node->local.translate = {translation[0] * kGameScale * scale, translation[1] * kGameScale * scale, translation[2] * kGameScale * scale};
        node->local.rotate = matrix;
    }
}
