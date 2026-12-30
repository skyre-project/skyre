// name: hkbBlenderGenerator::setBoneWeight  // src: GUESS (confidence: medium) (sets a bone's weight for a child between 0 and 1; makes or grows the weight array and cuts ones at its end)
// locals: src: GUESS (confidence: medium) (named from their use)
// Sets clamped bone weight a4 at index a3 in weight array a2 of a1; lazily creates/grows the array and trims trailing 1.0f entries.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbBoneWeightArray.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b02660_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b02660_a1 {
    unsigned char _pad_0[0x60];
    char* children;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b02660_a1) == 0x68, "Struct_140b02660_a1 layout");
}

namespace {
// Struct_140b02660_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b02660_v5 {
    unsigned char _pad_0[0x38];
    void* boneWeights;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b02660_v5) == 0x40, "Struct_140b02660_v5 layout");
}

namespace {
// Struct_140b02660_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b02660_v9 {
    unsigned char _pad_0[0x30];
    void* weights;                        // 30  src: GUESS (medium)
    int trimmedCount;                          // 38  src: GUESS (low)
    int weightCapacity;                          // 3C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b02660_v9) == 0x40, "Struct_140b02660_v9 layout");
}

struct RefObj;
struct ArrData;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" DWORD DAT_14325a844;
extern "C" char DAT_1419dd950[];
extern "C" char DAT_1420bce08[];
extern "C" float DAT_141b5be28;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140b02660(Struct_140b02660_a1* self, int generatorIndex /* src: GUESS (medium) */, int boneIndex /* src: GUESS (medium) */, float boneWeight /* src: GUESS (medium) */) {
    Struct_140b02660_v5* generatorChild = (Struct_140b02660_v5*)((char**)self->children)[generatorIndex];
    if (!generatorChild->boneWeights) {
        hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* alloc = Value->heap;
        hkbBoneWeightArray* boneWeightArray = (hkbBoneWeightArray*)alloc->blockAlloc(0x40);
        *(int*)&boneWeightArray->memSizeAndFlags = 0x1FFFF;
        boneWeightArray->variableBindingSet = 0;
        boneWeightArray->cachedBindables.data = 0;
        boneWeightArray->cachedBindables.size = 0;
        boneWeightArray->cachedBindables.capacityAndFlags = 0x80000000u;
        boneWeightArray->areBindablesCached = 0;
        *(void**)boneWeightArray = hkbBoneWeightArray_vftable;
        boneWeightArray->boneWeights.data = 0;
        boneWeightArray->boneWeights.size = 0;
        boneWeightArray->boneWeights.capacityAndFlags = 0x80000000u;
        char* unk38 = (char*)generatorChild->boneWeights;
        if (unk38 && unk38 != (char*)boneWeightArray)
            hkReferencedObject_RemoveReference((RefObj*)unk38);
        generatorChild->boneWeights = boneWeightArray;
    }
    Struct_140b02660_v9* weightArray = (Struct_140b02660_v9*)generatorChild->boneWeights;
    if (weightArray->trimmedCount <= boneIndex) {
        int capacity = weightArray->weightCapacity & 0x3FFFFFFF;
        int unk38 = boneIndex + 1;
        if (capacity < unk38) {
            int doubledCapacity = 2 * capacity;
            int reserveCount = unk38;
            if (unk38 < doubledCapacity)
                reserveCount = doubledCapacity;
            hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&weightArray->weights, reserveCount, 4);
        }
        int addedCount = unk38 - weightArray->trimmedCount;
        int* cursor = (int*)(&((float*)weightArray->weights)[weightArray->trimmedCount]);
        if (addedCount > 0) {
            for (long long i = addedCount; i; --i)
                *cursor++ = 0x3F800000;
        }
        weightArray->trimmedCount = unk38;
    }
    float m = boneWeight > 0.0f ? boneWeight : 0.0f;
    m = m < kFloat_1_copy10 ? m : kFloat_1_copy10;
    ((float*)weightArray->weights)[(long long)boneIndex] = m;

    int remaining = weightArray->trimmedCount - 1;
    if (remaining >= 0) {
        long long lastIndex = remaining;
        float* lastWeight = (float*)(weightArray->weights) + remaining;
        do {
            if (*lastWeight != kFloat_1_copy10)
                break;
            --remaining;
            --lastWeight;
            --lastIndex;
        } while (lastIndex >= 0);
    }
    int trimmedCount = remaining + 1;
    long long result = weightArray->weightCapacity & 0x3FFFFFFF;
    if ((int)result < trimmedCount) {
        int doubledCapacity = 2 * (int)result;
        int trimReserve = trimmedCount;
        if (trimmedCount < doubledCapacity)
            trimReserve = doubledCapacity;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&weightArray->weights, trimReserve, 4);
    }
    weightArray->trimmedCount = trimmedCount;
    return result;
}
