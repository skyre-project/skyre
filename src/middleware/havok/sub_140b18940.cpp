// name: hkbSenseHandleModifier_senseCharacterLocalFrames  // src: GUESS (confidence: low) (sub_140b18700 calls it when the handle is sensed in a character: the local frames of the character's animation skeleton are asked for frames near a point)
// sub_140b18940: for each local frame on a bone of the character's animation skeleton: the bone's model-space
// transform (from the character's local pose) is put into world space with the character's world-from-model, the
// target point is put through it, the collector is set up for the character and the bone, and the local frame collects
// its frames within `maxDistance` of that point.
#include "havok_simd.h"
#include "types/hkbCharacter.h"
#include "types/hkbCharacterSetup.h"
#include "types/hkaSkeleton__LocalFrameOnBone.h"
#include "types/hkaSkeleton.h"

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



// a * b for scaled transforms (hkQsTransform::setMul).
Struct_140b18940_qsTransform MultiplyQs(const Struct_140b18940_qsTransform& a, const Struct_140b18940_qsTransform& b) {
    Struct_140b18940_qsTransform product;
    product.translation = _mm_add_ps(RotateBy(a.rotation, b.translation), a.translation);
    product.rotation = MultiplyQuaternions(a.rotation, b.rotation);
    product.scale = _mm_mul_ps(a.scale, b.scale);
    return product;
}
}

extern "C" const Struct_140b18940_qsTransform* hkbCharacter_accessPoseLocal(hkbCharacter* character);  // 140ad7d00: the character's local pose (made when missing)
extern "C" void hkaSkeletonUtils_transformLocalBoneToModelBone(int bone, const short* parents, const Struct_140b18940_qsTransform* pose,
                                                               Struct_140b18940_qsTransform* modelFromBone);  // hkaSkeletonUtils::transformLocalBoneToModelBone
extern "C" void hkQuaternion_RotatePointAboutAxis(__m128* out, const Struct_140b18940_qsTransform* transform, const __m128* point);  // 140aa7430: hkVector4::setTransformedPos (scaled)
extern "C" void hkbClosestLocalFrameCollector_setCharacterAndBone(void* collector, hkbCharacter* character, unsigned short bone);  // 140b27b70: sets the collector up for the character's bone

extern "C" void sub_140b18940(void* self /* src: GUESS (medium) unused */, const __m128* target /* src: GUESS (high) */, float maxDistance /* src: GUESS (high) */,
                              hkbCharacter* character /* src: GUESS (high) */, void* collector /* src: GUESS (high) */) {
    const hkaSkeleton* skeleton = character->setup->animationSkeleton;
    if (!skeleton)
        return;
    for (int i = 0; i < skeleton->localFrames.size; ++i) {
        const short* parentIndices = (const short *)skeleton->parentIndices.data;
        const hkaSkeleton__LocalFrameOnBone* frames = (const hkaSkeleton__LocalFrameOnBone *)skeleton->localFrames.data;
        Struct_140b18940_qsTransform modelFromBone;
        hkaSkeletonUtils_transformLocalBoneToModelBone(frames[i].boneIndex, parentIndices, hkbCharacter_accessPoseLocal(character), &modelFromBone);
        const Struct_140b18940_qsTransform worldFromBone = MultiplyQs(*((Struct_140b18940_qsTransform *)character->worldFromModel), modelFromBone);
        __m128 point;
        hkQuaternion_RotatePointAboutAxis(&point, &worldFromBone, target);
        hkbClosestLocalFrameCollector_setCharacterAndBone(collector, character, (unsigned short)((hkaSkeleton__LocalFrameOnBone *const)skeleton->localFrames.data)[i].boneIndex);
        ((Struct_140b18940_localFrame *)((hkaSkeleton__LocalFrameOnBone *const)skeleton->localFrames.data)[i].localFrame)->getNearbyFrames(&point, maxDistance, collector);
    }
}
