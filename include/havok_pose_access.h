// havok_pose_access.h -- reading a bone of a pose in the space of its parent, as the game's own files have it inline.
// Names: src: HAVOK_SDK (hkaPose.h)
#pragma once
#include "havok_b_pose.h"

namespace havok {

// hkaPose::getBoneLocalSpace. Works out the local transform first if it is out of date.
template <bool kIsInline = false>
__forceinline QsValue GetBoneLocalSpace(Pose* pose, int bone) {
    if (pose->boneFlags[bone] & Pose::kIsLocalDirty) {
        const short parent = pose->skeleton->parentIndices.items[bone];
        if (parent != -1) {
            UpdateLocal<kIsInline>(pose, bone, parent);
        } else {
            Store(pose->localPose[bone], Load(pose->modelPose[bone]));
            pose->boneFlags[bone] &= ~Pose::kIsLocalDirty;
        }
    }
    return Load(pose->localPose[bone]);
}

}  // namespace havok

extern "C" clib::hkQsTransformf* hkaPose_accessBoneLocalSpace(havok::Pose* pose, int bone);  // 140a9f6c0: accessBoneLocalSpace
extern "C" clib::hkQsTransformf* hkaPose_accessBoneModelSpace(havok::Pose* pose, int bone, int propagate);  // 140a9fc60: accessBoneModelSpace
