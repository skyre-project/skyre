// havok_b_pose.h -- a pose of a skeleton. Each bone is kept twice, in the space of its parent and in that of the model; one of the two may
// be out of date and is worked out again when somebody asks for it.
// Names: src: HAVOK_SDK (hkaPose.h) where not marked otherwise
#pragma once
#include <stddef.h>
#include "havok_qs_transform.h"
#include "types/_hk.h"
#include "types/hkaSkeleton.h"

namespace havok {

struct Pose {  // hkaPose
    enum BoneFlags : unsigned {
        kIsLocalDirty = 1,
        kIsModelDirty = 2,
        kIsMarked = 4,  // F_BONE_INTERNAL_FLAG1, while the bones below one of them are looked for
    };
    const hkaSkeleton* skeleton;         // 00
    clib::hkQsTransformf* localPose;     // 08
    int numLocal;                        // 10
    int capacityLocal;                   // 14
    clib::hkQsTransformf* modelPose;     // 18
    int numModel;                        // 20
    int capacityModel;                   // 24
    unsigned* boneFlags;                 // 28
    int numFlags;                        // 30
    int capacityFlags;                   // 34
    bool isModelInSync;                  // 38
    bool isLocalInSync;                  // 39
    clib::hkArrayOf<float> floatSlotValues;  // 40  src: HAVOK_SDK (m_floatSlotValues)
};
static_assert(offsetof(Pose, modelPose) == 0x18 && offsetof(Pose, boneFlags) == 0x28 && offsetof(Pose, isLocalInSync) == 0x39 && sizeof(Pose) == 0x50, "hkaPose layout");

}  // namespace havok

extern "C" clib::hkQsTransformf* hkaPose_calculateBoneModelSpace(havok::Pose* pose, int bone);  // 140aa0650: calculateBoneModelSpace
extern "C" void hkQuaternion_setMul_a2410(__m128* result, const __m128* a, const __m128* b);  // 140aa2410: hkQuaternion::setMul

namespace havok {

__forceinline const clib::hkQsTransformf* BoneModelSpace(Pose* pose, int bone) {
    return pose->boneFlags[bone] & Pose::kIsModelDirty ? hkaPose_calculateBoneModelSpace(pose, bone) : &pose->modelPose[bone];
}

// Works out the local transform of a bone from its transform in the model and that of its parent. The game's own files have the rotation
// inline (kIsInline), Havok's library calls a function for it.
template <bool kIsInline = false>
__forceinline void UpdateLocal(Pose* pose, int bone, int parent) {
    const clib::hkQsTransformf* model = pose->modelPose;
    const QsValue toParent = Inverse(Load(*BoneModelSpace(pose, parent)));
    clib::hkQsTransformf* local = &pose->localPose[bone];
    hksimd::Vec(local->translation) =
        _mm_add_ps(hksimd::RotateBy(toParent.rotation, hksimd::Vec(model[bone].translation)), toParent.translation);
    if (kIsInline)
        hksimd::Vec(local->rotation) = hksimd::MultiplyQuaternions(toParent.rotation, hksimd::Vec(model[bone].rotation));
    else
        hkQuaternion_setMul_a2410(&hksimd::Vec(local->rotation), &toParent.rotation, &hksimd::Vec(model[bone].rotation));
    hksimd::Vec(local->scale) = _mm_mul_ps(hksimd::Vec(model[bone].scale), toParent.scale);
    pose->boneFlags[bone] &= ~Pose::kIsLocalDirty;
}

// A bone is about to move: the bones below it will have to be worked out again from their local transforms.
template <bool kIsInline = false>
__forceinline void MarkBonesBelow(Pose* pose, int bone) {
    const int numBones = pose->skeleton->bones.size;
    pose->boneFlags[bone] |= Pose::kIsMarked;
    for (long long i = bone + 1; i < numBones; ++i) {
        const short parent = pose->skeleton->parentIndices.items[i];
        if (parent == -1 || !(pose->boneFlags[parent] & Pose::kIsMarked))
            continue;
        if (pose->boneFlags[i] & Pose::kIsLocalDirty)
            UpdateLocal<kIsInline>(pose, (int)i, parent);
        pose->boneFlags[i] |= Pose::kIsMarked;
        pose->isModelInSync = false;
    }
    for (long long i = bone + 1; i < numBones; ++i) {
        const unsigned flags = pose->boneFlags[i];
        if (flags & Pose::kIsMarked)
            pose->boneFlags[i] = (flags & ~Pose::kIsMarked) | Pose::kIsModelDirty;
    }
}

// hkaPose::setBoneModelSpace with PROPAGATE: the bones below this one move with it.
__forceinline void SetBoneModelSpace(Pose* pose, int bone, const QsValue& transform) {
    MarkBonesBelow(pose, bone);
    Store(pose->modelPose[bone], transform);
    pose->boneFlags[bone] = Pose::kIsLocalDirty;
    pose->isLocalInSync = false;
}

// hkaPose::setBoneLocalSpace
template <bool kIsInline = false>
__forceinline void SetBoneLocalSpace(Pose* pose, int bone, const QsValue& transform) {
    MarkBonesBelow<kIsInline>(pose, bone);
    Store(pose->localPose[bone], transform);
    pose->boneFlags[bone] = Pose::kIsModelDirty;
    pose->isModelInSync = false;
}

}  // namespace havok
