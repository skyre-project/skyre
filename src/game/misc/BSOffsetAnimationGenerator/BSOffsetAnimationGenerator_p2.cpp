// BSOffsetAnimationGenerator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSOffsetAnimationGenerator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSOffsetAnimationGenerator.cpp.
#include "types/Struct_140bb4e00.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkaSplineCompressedAnimation.h"
#include "types/hkaAnimationBinding.h"
#include "types/HavokError.h"
#include "types/hkbClipGenerator.h"
#include "types/BSOffsetAnimationGenerator.h"
#include <stdint.h>
#include <intrin.h>
#include <math.h>
#include "types/hkaAnimation.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bb5200_boneOffsetAData_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bb5200_boneOffsetAData_el {
    unsigned char unk00[0x30];  // 00
};
static_assert(sizeof(Struct_140bb5200_boneOffsetAData_el) == 0x30, "Struct_140bb5200_boneOffsetAData_el layout");
}

// Opaque_140bb5200_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bb5200_elem;

struct RefObj;
struct ArrData;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" __int64 hkContainerTempAllocator_Allocator_bufFree(__int64 a1, __int64 buffer, unsigned int a3);  // 140aa3b30
extern "C" void hkStringBuf_printf(char* s, const char* fmt, ...);  // 140aadd40
extern "C" void* GetHkbClipGeneratorClass();  // 140add7d0
extern "C" float DAT_141829400;
extern "C" float DAT_141b5be28;
extern "C" __m128 DAT_1417ed6c0;
extern "C" void** DAT_1420bce00[];
extern "C" void** DAT_1420bce08[];
extern "C" void* DAT_14325a898;
namespace {
struct HkStringBuf {
    char* data;
    int size;
    int capacityAndFlags;
    char storage[0x80];
};
}
extern "C" bool* NiTransform_IsApproximatelyEqual(void* a, bool* b, __m128* c, float d);  // 140aa8470
extern "C" __m128 xmmword_141829440;
extern "C" __m128 xmmword_1419BA510;
extern "C" float DAT_141b5bdc4;

namespace {

struct AnimationBindingWithTriggers {
    char unk00[0x10];
    hkaAnimationBinding* binding;  // 10
};
struct AnimationBindingSet {  // hkbAnimationBindingSet
    char unk00[0x10];
    AnimationBindingWithTriggers** bindings;  // 10
    int bindingCount;                         // 18
};
struct CharacterSetup {  // hkbCharacterSetup
    char unk00[0x38];
    AnimationBindingSet* animationBindingSet;  // 38
};
struct Character {  // hkbCharacter
    char unk00[0x50];
    CharacterSetup* setup;  // 50
    char unk58[0x10];
    AnimationBindingSet* animationBindingSet;  // 68  its own one, or null
};

const float kSmallDifference = 1.1920929e-7f;  // FLT_EPSILON

// The position of the variable within its range, 0 to 1.
__forceinline float OffsetPercentage(const BSOffsetAnimationGenerator* self) {
    const float range = self->offsetRangeEnd - self->offsetRangeStart;
    if (range <= kSmallDifference)
        return 0.0f;
    const float percentage = self->offsetVariable / range;
    if (percentage < 0.0f)
        return 0.0f;
    return percentage < 1.0f ? percentage : 1.0f;
}

__forceinline hkaAnimationBinding* FindBinding(const Character* character, unsigned short index) {
    const AnimationBindingSet* set = nullptr;
    if (character) {
        set = character->animationBindingSet;
        if (!set && character->setup)
            set = character->setup->animationBindingSet;
    }
    if (!set || index >= set->bindingCount || !set->bindings[index])
        return nullptr;
    return set->bindings[index]->binding;
}

// hkArray::setSize, without the new items' values
__forceinline void Reserve(uint64_t* data, unsigned int capacityAndFlags, int size, int elementSize) {
    const int capacity = capacityAndFlags & 0x3FFFFFFF;
    if (capacity < size)
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, (ArrData*)data, size < 2 * capacity ? 2 * capacity : size, elementSize);
}

__forceinline void MakeRoomForBones(BSOffsetAnimationGenerator* self, int trackCount) {
    const int kBoneOffsetSize = 0x30;  // a transform
    const unsigned short kNoBone = 0xFFFF;

    if (trackCount <= 0)
        return;
    Reserve(&self->boneIndexAData, self->boneIndexACapacityAndFlags, trackCount, sizeof(unsigned short));
    unsigned short* boneIndices = (unsigned short*)self->boneIndexAData;
    for (int i = self->boneIndexASize; i < trackCount; ++i)
        boneIndices[i] = kNoBone;
    self->boneIndexASize = trackCount;

    Reserve((uint64_t*)&self->boneOffsetAData, self->boneOffsetACapacityAndFlags, trackCount, kBoneOffsetSize);
    self->boneOffsetASize = trackCount;
}

// The names' lowest bit is a flag of hkStringPtr.
__forceinline const char* Text(const clib::hkStringPtr& string) { return (const char*)((uint64_t)string._data & ~1ull); }

__forceinline void ReportNotAdditive(const BSOffsetAnimationGenerator* self, const hkbClipGenerator* clip) {
    const unsigned int kNotOnHeap = 0x80000000;
    const int kWarning = 1;

    HkStringBuf message;
    message.data = message.storage;
    message.capacityAndFlags = kNotOnHeap | sizeof(message.storage);
    message.size = 1;
    message.storage[0] = '\0';
    hkStringBuf_printf((char*)&message, "The BSOffsetAnimationGenerator, %s, pointed to a non-additive animation %s.", Text(self->name), Text(clip->name));
    void* error = hkSingleton_hkError_s_instance;  // hkError
    ((void (*)(void*, int, uint64_t, const char*, const char*, int))(*(HavokError_vtbl**)error)->message)(
        error, kWarning, 0, message.data, "Generator\\BSOffsetAnimation\\BSOffsetAnimationGenerator.cpp", 0x122);
    message.size = 0;
    if (message.capacityAndFlags >= 0)
        ((void (*)(void***, char*, int))(*(const hkMemoryAllocator_vtbl**)hkContainerTempAllocator_s_alloc)->bufFree)(hkContainerTempAllocator_s_alloc, message.data, message.capacityAndFlags & 0x3FFFFFFF);  // class: GUESS (confidence: medium) (read, not recorded)
}

}  // namespace

// sub_140bb4e00  name: BSOffsetAnimationGenerator::SetupOffset  // src: LE_MAP (?SetupOffset@BSOffsetAnimationGenerator@@AAEXABVhkbContext@@@Z, matched by unique string "The BSOffsetAnimationGenerator, %s, pointed to a...")
// Finds the frame of the additive offset animation that belongs to the current value of the variable it depends on, for
// example how far the head is turned, and prepares that frame's bones. Does nothing while the value stays the same.
void BSOffsetAnimationGenerator::SetupOffset(Struct_140bb4e00* arContext /* name src: FO4_PDB */) {
    SKD_FN(140bb4e00);
    const unsigned short kNoBinding = 0xFFFF;
    const unsigned char kAdditive = 1;

    const float percentage = OffsetPercentage(this);
    if (offsetValid && fabsf(percentage - currentPercentage) <= kSmallDifference)
        return;
    currentPercentage = percentage;

    hkbClipGenerator* clip = offsetClipGenerator;
    if (clip && clip->getClassType() == GetHkbClipGeneratorClass())
        clip = offsetClipGenerator;
    else
        clip = nullptr;
    hkaAnimationBinding* binding = FindBinding((const Character*)arContext->unk00, clip ? clip->animationBindingIndex : kNoBinding);

    hkaAnimation* animation = nullptr;
    if (binding) {  // a temporary hkRefPtr
        if (binding->animation)
            binding->animation->AddReference();
        animation = binding->animation;
        if (animation)
            hkReferencedObject_RemoveReference((RefObj*)animation);
    }

    if (!animation || (unsigned char)binding->blendHint != kAdditive) {
        zeroOffset = true;
        if (animation)
            ReportNotAdditive(this, clip);
        return;
    }

    const float step = 1.0f / (float)(animation->getNumOriginalFrames() - 1);
    const float duration = animation->duration;
    const float firstFrameTime = duration * step;  // the first frame is the reference pose
    const float time = (duration - firstFrameTime) * percentage + firstFrameTime;
    const unsigned int lastFrame = (unsigned int)(animation->getNumOriginalFrames() - 1);
    unsigned int frame = (unsigned int)(long long)(time / animation->duration * (float)lastFrame);
    if (frame > lastFrame - 1)
        frame = lastFrame - 1;
    if (frame == currentFrame)
        return;

    const bool isFirstTime = !offsetValid;
    currentFrame = frame;
    if (isFirstTime) {
        MakeRoomForBones(this, animation->numberOfTransformTracks);
        offsetValid = true;
    }
    unsigned char anyActive;
    zeroOffset = !*this->SampleOffsetData(&anyActive, binding, (hkaSplineCompressedAnimation*)animation, time);
}

// sub_140bb5200  name: BSOffsetAnimationGenerator::SampleOffsetData  // src: FO4_PDB (BSOffsetAnimationGenerator::SampleOffsetData, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.794), agrees with candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bb5200: evaluates transform array and writes active bone indices
uint8_t* BSOffsetAnimationGenerator::SampleOffsetData(uint8_t* anyActive /* src: GUESS (medium) */, hkaAnimationBinding* binding /* src: GUESS (medium) */, hkaSplineCompressedAnimation* owner /* src: GUESS (low) */, float unused /* src: GUESS (low) */) {
    SKD_FN(140bb5200);
    int i = 0;  // src: GUESS (low) loop index
    ((void (*)(void*, float, uint32_t, void*, int, void*, void*))(*(const hkaSplineCompressedAnimation_vtbl**)owner)->samplePartialTracks)(
        owner,
        unused,
        this->boneOffsetASize,
        (void*)this->boneOffsetAData,
        0,
        nullptr,
        nullptr);

    int hasMap = binding->transformTrackToBoneIndices.size;  // src: GUESS (medium) nonzero when a bone map exists
    *anyActive = 0;
    if (this->boneIndexASize > 0) {
        __m128 ident[3];  // src: GUESS (low) identity/constant block passed to sub_140aa8470
        bool resBuf;  // src: GUESS (medium) out-flag written by sub_140aa8470
        __m128 zero = _mm_setzero_ps();  // src: GUESS (low)
        __m128 identityZ = xmmword_141829440;  // src: GUESS (low)
        float eps = kFloat_0p001;  // src: GUESS (low) tolerance
        do {
            __m128 identityY = xmmword_1419BA510;  // src: GUESS (low)
            ident[0] = zero;
            ident[1] = identityY;
            ident[2] = identityZ;
            Opaque_140bb5200_elem* elem = (Opaque_140bb5200_elem*)&((Struct_140bb5200_boneOffsetAData_el*)this->boneOffsetAData)[i];  // src: GUESS (medium) current 0x30-byte entry
            if (*NiTransform_IsApproximatelyEqual(elem, &resBuf, ident, eps)) {
                ((uint16_t*)this->boneIndexAData)[i] = 0xFFFF;
            } else {
                *anyActive = 1;
                uint16_t val;  // src: GUESS (medium) bone index to store
                if (hasMap) {
                    val = ((uint16_t*)binding->transformTrackToBoneIndices.data)[i];
                } else {
                    val = i;
                }
                ((uint16_t*)this->boneIndexAData)[i] = val;
            }
            ++i;
        } while (i < this->boneIndexASize);
    }
    return anyActive;  // src: GUESS (low)
}
