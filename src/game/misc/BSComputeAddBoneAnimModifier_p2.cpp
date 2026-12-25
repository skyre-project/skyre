// BSComputeAddBoneAnimModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSComputeAddBoneAnimModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSComputeAddBoneAnimModifier.cpp.
#include "types/BSComputeAddBoneAnimModifier.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "havok_qs_transform.h"
#include "havok_stack_memory.h"
#include "havok_timer.h"
#include "types/hkaSkeleton.h"
#include "types/hkbCharacter.h"
#include "types/hkbCharacterSetup.h"
#include "types/hkbContext.h"
#include "global_names.h"  // global names
extern "C" hkbNode* hkbNode_ctor(hkbNode* self, const hkbNode* src);  // 140adbd30
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_141a03ca8[];
using clib::hkQsTransformf;
struct hkbGeneratorOutput;
namespace {

enum BoneFlags : uint32_t { kLocalOutdated = 1,
                            kModelOutdated = 2 };  // hkaPose's flags of a bone  // src: HAVOK_SDK (hkaPose)

// hkaPose on memory of the caller: the arrays do not own their items (capacity with the 0x80000000 flag).  // src: HAVOK_SDK (hkaPose)
struct Pose {
    const hkaSkeleton* skeleton;            // 00
    clib::hkArrayOf<hkQsTransformf> local;  // 08
    clib::hkArrayOf<hkQsTransformf> model;  // 18
    clib::hkArrayOf<uint32_t> flags;        // 28  BoneFlags
    bool isModelInSync;                     // 38
    bool isLocalInSync;                     // 39
    clib::hkArrayOf<float> floats;          // 40
};
static_assert(sizeof(Pose) == 0x50 && offsetof(Pose, flags) == 0x28 && offsetof(Pose, floats) == 0x40, "hkaPose layout");

constexpr int kDontDeallocate = (int)0x80000000;  // src: HAVOK_SDK (hkArray DONT_DEALLOCATE_FLAG)

// hkaPose::getRequiredMemorySize: a local and a model transform and the flags of every bone, and the floats.
__forceinline int RequiredMemorySize(const hkaSkeleton* skeleton) {
    const int bones = (skeleton->bones.size + 3) & ~3;
    const int floats = (skeleton->floatSlots.size + 3) & ~3;
    return (4 * (floats + 25 * bones) + 0xF) & ~0xF;
}

}
extern "C" clib::hkArrayOf<hkQsTransformf>* hkaPose_accessUnsyncedPoseLocalSpace(Pose* pose);
extern "C" const hkQsTransformf* hkaPose_calculateBoneModelSpace(Pose* pose, int bone);
extern "C" long long hkaPose_dtor(void* pose);
extern "C" void* hkbGeneratorOutputUtils_getPoseLocalSpace(void* output, hkaSkeleton* skeleton, void* pose);
// 140ad87b0: reads the pose
namespace {

__forceinline void Construct(Pose* pose, const hkaSkeleton* skeleton, char* memory) {
    const int bones = skeleton->bones.size;
    pose->skeleton = skeleton;
    pose->local.items = (hkQsTransformf*)memory;
    pose->local.size = bones;
    pose->local.capacityAndFlags = bones | kDontDeallocate;
    pose->model.items = pose->local.items + bones;
    pose->model.size = bones;
    pose->model.capacityAndFlags = bones | kDontDeallocate;
    pose->flags.items = (uint32_t*)(pose->model.items + bones);
    pose->flags.size = bones;
    pose->flags.capacityAndFlags = bones | kDontDeallocate;
    pose->isModelInSync = false;
    pose->isLocalInSync = false;
    pose->floats.items = (float*)(pose->flags.items + bones);
    pose->floats.size = skeleton->floatSlots.size;
    pose->floats.capacityAndFlags = ((skeleton->floatSlots.size + 3) & 0x7FFFFFFC) | kDontDeallocate;
}

// hkaPose::getBoneLocalSpace: worked out from the model transforms of the bone and its parent when it is out of date.
__forceinline const hkQsTransformf& BoneLocalSpace(Pose* pose, int bone) {
    hkQsTransformf& local = pose->local.items[bone];
    if (!(pose->flags.items[bone] & kLocalOutdated))
        return local;
    const int parent = pose->skeleton->parentIndices.items[bone];
    if (parent == -1) {
        local = pose->model.items[bone];
    } else {
        const hkQsTransformf& parentModel =
            pose->flags.items[parent] & kModelOutdated ? *hkaPose_calculateBoneModelSpace(pose, parent) : pose->model.items[parent];
        havok::Store(local, havok::Multiply(havok::Inverse(havok::Load(parentModel)), havok::Load(pose->model.items[bone])));
    }
    pose->flags.items[bone] &= ~kLocalOutdated;
    return local;
}

}

// sub_140bb6200  name: BSComputeAddBoneAnimModifier::BSComputeAddBoneAnimModifier  // src: LE_MAP (??0BSComputeAddBoneAnimModifier@@IAE@ABV0@@Z, matched by the vtables it references: BSComputeAddBoneAnimModifier,hkbModifier)
// BSComputeAddBoneAnimModifier copy constructor: base copy, vtables, field copy from src.
BSComputeAddBoneAnimModifier* BSComputeAddBoneAnimModifier::Construct_140bb6200(BSComputeAddBoneAnimModifier* src /* src: GUESS (high) */) {
    SKD_FN(140bb6200);
    // base class copy first
    hkbNode_ctor(this, (const hkbNode*)src);
    // vtable of the base-class part; overwritten below by the derived vtable
    *(void**)this = hkbModifier_vftable;
    this->enable = src->enable;
    // derived vtable
    *(void**)this = BSComputeAddBoneAnimModifier_vftable;
    this->boneIndex = src->boneIndex;
    // 16-byte field blocks copied from src
    _mm_store_si128((__m128i*)&this->translationLSOut, _mm_load_si128((__m128i*)&src->translationLSOut));
    _mm_store_si128((__m128i*)&this->rotationLSOut, _mm_load_si128((__m128i*)&src->rotationLSOut));
    _mm_store_si128((__m128i*)&this->scaleLSOut, _mm_load_si128((__m128i*)&src->scaleLSOut));
    // set flag bit 0 in the status word at 0x30 and clear the qword at 0x90
    this->userData |= 1ULL;
    this->skeletonMemory = 0;
    return this;
}

// sub_140bb5b40  name: BSComputeAddBoneAnimModifier::modify  // src: OTHER_BUILD (matching code, ?modify@BSComputeAddBoneAnimModifier@@UEAAXAEBVhkbContext@@AEAVhkbGeneratorOutput@@@Z; slot 23 of its vtable, timer "TtBSComputeAddBoneAnimModifier")
// sub_140bb5b40: reads the generated pose and keeps the transform of one bone relative to the skeleton's reference pose
// (reference^-1 * local) in the modifier, for an additive animation.
void BSComputeAddBoneAnimModifier::modify_140bb5b40(const hkbContext* context /* src: HAVOK_SDK */, void* output__p) {
    SKD_FN(140bb5b40);
    hkbGeneratorOutput* output /* src: HAVOK_SDK */ = (hkbGeneratorOutput*)output__p;
    havok::TimerScope timer("TtBSComputeAddBoneAnimModifier");
    const hkaSkeleton* skeleton = context->character->setup->animationSkeleton;  // src: GUESS (high)
    if (this->boneIndex == -1 || !skeleton)
        return;

    const int bytes = havok::RoundUp(RequiredMemorySize(skeleton), 128);  // src: GUESS (high)
    char* memory = (char*)havok::StackAlloc(bytes);  // src: GUESS (high)
    Pose pose;  // src: GUESS (high)
    Construct(&pose, skeleton, memory);
    hkbGeneratorOutputUtils_getPoseLocalSpace(output, (hkaSkeleton*)skeleton, hkaPose_accessUnsyncedPoseLocalSpace(&pose)->items);

    const int bone = this->boneIndex;  // src: GUESS (high)
    const hkQsTransformf& local = BoneLocalSpace(&pose, bone);
    const hkQsTransformf& reference = skeleton->referencePose.items[this->boneIndex];
    havok::Store(*(hkQsTransformf*)this->translationLSOut, havok::Multiply(havok::Inverse(havok::Load(reference)), havok::Load(local)));
    hkaPose_dtor(&pose);
    havok::StackFree(memory, bytes);
}
