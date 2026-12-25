// name: BSSkinPartition_RemapBoneWeights  // src: GUESS (confidence: low) (remaps per-element index arrays through a map, drops negative targets, reallocates via MemoryManager)
// sub_140f0e350: remap and filter weight entry arrays across all elements in a container
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {
struct WeightEntry {
    uint16_t index;
    float weight;

    __forceinline WeightEntry() : index(0), weight(0.0f) {}

    static void* operator new[](size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete[](void* p) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }
};

struct Element {
    char pad0[0x48];
    WeightEntry* entries;
    uint16_t count;
    char pad52[6];
};

struct OuterContainer {
    char pad0[0x50];
    Element* elements;
    uint32_t elementCount;
};
}  // namespace

// Remaps each element's entries through `map`, dropping entries whose target is negative.
extern "C" bool sub_140f0e350(OuterContainer* self /* src: GUESS (high) */, const int32_t* map /* src: GUESS (medium) */) {
    bool allNonEmpty = true;
    for (uint32_t i = 0; i < self->elementCount; ++i) {  // src: GUESS (high)
        uint32_t validCount = 0;  // src: GUESS (high)
        Element* elem = &self->elements[i];  // src: GUESS (high)
        WeightEntry* oldEntries = elem->entries;  // src: GUESS (high)
        uint16_t oldCount = elem->count;  // src: GUESS (high)

        for (uint16_t j = 0; j < oldCount; ++j) {
            if (map[oldEntries[j].index] >= 0) {
                ++validCount;
            }
        }

        allNonEmpty = validCount ? allNonEmpty : false;

        WeightEntry* newEntries = new WeightEntry[validCount];  // src: GUESS (high)
        uint32_t dstIdx = 0;  // src: GUESS (high)
        for (uint32_t j = 0; j < self->elements[i].count; ++j) {
            int32_t mapped = map[oldEntries[j].index];  // src: GUESS (high)
            if (mapped >= 0) {
                newEntries[dstIdx].index = (uint16_t)mapped;
                newEntries[dstIdx].weight = oldEntries[j].weight;
                ++dstIdx;
            }
        }

        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);

        self->elements[i].entries = newEntries;
        self->elements[i].count = (uint16_t)validCount;
    }
    return allNonEmpty;
}
