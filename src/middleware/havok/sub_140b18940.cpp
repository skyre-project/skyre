// name: hkbSenseHandleModifier_senseCharacterLocalFrames  // src: GUESS (confidence: low) (sub_140b18700 calls it when the handle is sensed in a character: the local frames of the character's animation skeleton are asked for frames near a point)
// sub_140b18940: for each local frame on a bone of the character's animation skeleton: the bone's model-space
// transform (from the character's local pose) is put into world space with the character's world-from-model, the
// target point is put through it, the collector is set up for the character and the bone, and the local frame collects
// its frames within `maxDistance` of that point.
#include "havok_simd.h"

using namespace hksimd;

namespace {
struct Struct_140b18940_qsTransform {  // hkQsTransform
    __m128 translation;                 // 00
    __m128 rotation;                    // 10
    __m128 scale;                       // 20
};
static_assert(sizeof(Struct_140b18940_qsTransform) == 0x30, "Struct_140b18940_qsTransform layout");

struct Struct_140b18940_localFrame {  // hkLocalFrame
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void getNearbyFrames(const __m128* target, float maxDistance, void* collector);  // 30  src: GUESS (medium)
};

struct Struct_140b18940_frameOnBone {  // hkaSkeleton::LocalFrameOnBone
    Struct_140b18940_localFrame* localFrame;  // 00
    int boneIndex;                            // 08 an hkInt16 the callers read as 32 or 16 bits
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140b18940_frameOnBone) == 0x10, "Struct_140b18940_frameOnBone layout");

struct Struct_140b18940_skeleton {  // hkaSkeleton
    unsigned char _pad_0[0x18];
    const short* parentIndices;  // 18
    unsigned char _pad_20[0x48];
    Struct_140b18940_frameOnBone* localFrames;  // 68
    int numLocalFrames;                         // 70
};
static_assert(sizeof(Struct_140b18940_skeleton) == 0x78, "Struct_140b18940_skeleton layout");

struct Struct_140b18940_setup {  // hkbCharacterSetup
    unsigned char _pad_0[0x20];
    Struct_140b18940_skeleton* animationSkeleton;  // 20
};

struct Struct_140b18940_character {  // hkbCharacter
    unsigned char _pad_0[0x50];
    Struct_140b18940_setup* setup;  // 50
    unsigned char _pad_58[0x30];
    const Struct_140b18940_qsTransform* worldFromModel;  // 88
};
static_assert(sizeof(Struct_140b18940_character) == 0x90, "Struct_140b18940_character layout");

// a * b for scaled transforms (hkQsTransform::setMul).
Struct_140b18940_qsTransform MultiplyQs(const Struct_140b18940_qsTransform& a, const Struct_140b18940_qsTransform& b) {
    Struct_140b18940_qsTransform product;
    product.translation = _mm_add_ps(RotateBy(a.rotation, b.translation), a.translation);
    product.rotation = MultiplyQuaternions(a.rotation, b.rotation);
    product.scale = _mm_mul_ps(a.scale, b.scale);
    return product;
}
}

extern "C" const Struct_140b18940_qsTransform* hkbCharacter_accessPoseLocal(Struct_140b18940_character* character);  // 140ad7d00: the character's local pose (made when missing)
extern "C" void hkaSkeletonUtils_transformLocalBoneToModelBone(int bone, const short* parents, const Struct_140b18940_qsTransform* pose,
                                                               Struct_140b18940_qsTransform* modelFromBone);  // hkaSkeletonUtils::transformLocalBoneToModelBone
extern "C" void hkQuaternion_RotatePointAboutAxis(__m128* out, const Struct_140b18940_qsTransform* transform, const __m128* point);  // 140aa7430: hkVector4::setTransformedPos (scaled)
extern "C" void hkbClosestLocalFrameCollector_setCharacterAndBone(void* collector, Struct_140b18940_character* character, unsigned short bone);  // 140b27b70: sets the collector up for the character's bone

extern "C" void sub_140b18940(void* self /* src: GUESS (medium) unused */, const __m128* target /* src: GUESS (high) */, float maxDistance /* src: GUESS (high) */,
                              Struct_140b18940_character* character /* src: GUESS (high) */, void* collector /* src: GUESS (high) */) {
    const Struct_140b18940_skeleton* skeleton = character->setup->animationSkeleton;
    if (!skeleton)
        return;
    for (int i = 0; i < skeleton->numLocalFrames; ++i) {
        const short* parentIndices = skeleton->parentIndices;
        const Struct_140b18940_frameOnBone* frames = skeleton->localFrames;
        Struct_140b18940_qsTransform modelFromBone;
        hkaSkeletonUtils_transformLocalBoneToModelBone(frames[i].boneIndex, parentIndices, hkbCharacter_accessPoseLocal(character), &modelFromBone);
        const Struct_140b18940_qsTransform worldFromBone = MultiplyQs(*character->worldFromModel, modelFromBone);
        __m128 point;
        hkQuaternion_RotatePointAboutAxis(&point, &worldFromBone, target);
        hkbClosestLocalFrameCollector_setCharacterAndBone(collector, character, (unsigned short)skeleton->localFrames[i].boneIndex);
        skeleton->localFrames[i].localFrame->getNearbyFrames(&point, maxDistance, collector);
    }
}
