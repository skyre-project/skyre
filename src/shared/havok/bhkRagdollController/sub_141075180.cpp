// name: bhkRagdollController::ReadPoseFromNodes  // src: GUESS (confidence: medium) (the counterpart of sub_141075740)
// Sets the pose to the places of the bones' scene nodes and keeps a copy of it.
#include "bhk_ragdoll_nodes.h"
#include "types/NiAVObject.h"

using namespace ragdoll;

struct LocalPose {  // hkArray
    const clib::hkQsTransformf* data;
};

extern "C" void NiQuaternion_FromRotation(ni_math::Quaternion* quaternion, const ni_math::Matrix3* rotation);  // 140ef9250: NiQuaternion::FromRotation
extern "C" void hkaPose_syncModelSpace(havok::Pose* pose);  // 140a9f4e0: hkaPose::syncModelSpace
extern "C" const LocalPose* hkaPose_getSyncedPoseLocalSpace(havok::Pose* pose);  // 140a9f0e0: hkaPose::getSyncedPoseLocalSpace
extern "C" void hkString_memCpy(void* target, const void* source, int bytes);  // 140aa5f70: hkString::memCpy

namespace {
__forceinline __m128 Normalized4(__m128 v) {
    __m128 square = _mm_mul_ps(v, v);
    square = _mm_add_ps(_mm_shuffle_ps(square, square, _MM_SHUFFLE(1, 0, 3, 2)), square);
    square = _mm_add_ps(_mm_shuffle_ps(square, square, _MM_SHUFFLE(2, 3, 0, 1)), square);
    return _mm_mul_ps(v, _mm_set1_ps(hksimd::FastReciprocalSqrt(_mm_cvtss_f32(square))));
}
}

extern "C" void sub_141075180(Controller* self) {
    const int boneCount = self->shareData->skeleton->bones.size;
    const __m128 scale = _mm_set1_ps(self->rootNode->world.scale);
    for (int bone = 0; bone < boneCount; ++bone) {
        const NiAVObject* node = self->boneNodes.items[bone];
        ni_math::Quaternion turn;
        NiQuaternion_FromRotation(&turn, &node->local.rotate);
        havok::QsValue transform;
        transform.rotation = Normalized4(_mm_setr_ps(turn.x, turn.y, turn.z, turn.w));
        const clib::NiPoint3& place = node->local.translate;
        transform.translation = _mm_mul_ps(_mm_setr_ps(place.x * kHavokScale, place.y * kHavokScale, place.z * kHavokScale, 0.0f), scale);
        transform.scale = _mm_set1_ps(node->local.scale);
        havok::SetBoneLocalSpace<true>(self->animationPose, bone, transform);
    }
    hkaPose_syncModelSpace(self->animationPose);
    hkString_memCpy(self->boneTransforms.data, hkaPose_getSyncedPoseLocalSpace(self->animationPose)->data, boneCount * (int)sizeof(clib::hkQsTransformf));
}
