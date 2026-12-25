// name: SortAndMergeBoneWeights  // src: GUESS (confidence: medium) (qsorts weight entries by index, sums duplicate-index weights into a new array, frees the old one)
// sub_140f0e090: sort and deduplicate weight entries in a vertex/bone weight container
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" int CompareIndices_0dfd0(const void*, const void*);  // 140f0dfd0
extern "C" __declspec(dllimport) void qsort(void* base, size_t num, size_t width, int (*compare)(const void*, const void*));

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

struct Container {
    char pad[0x48];
    WeightEntry* entries;
    uint16_t count;
};
}  // namespace

extern "C" void sub_140f0e090(Container* self /* src: GUESS (medium) */) {
    qsort(self->entries, self->count, 8, CompareIndices_0dfd0);

    uint32_t uniqueCount = 1;  // src: GUESS (medium)
    uint32_t total = self->count;  // src: GUESS (medium)
    for (uint32_t i = 1; i < total; ++i) {  // src: GUESS (low)
        if (self->entries[i - 1].index != self->entries[i].index) {
            ++uniqueCount;
        }
    }

    if (uniqueCount != total) {
        WeightEntry* newEntries = new WeightEntry[uniqueCount];  // src: GUESS (medium)
        uint32_t srcIdx = 0;  // src: GUESS (medium)
        for (uint32_t i = 0; i < uniqueCount; ++i) {  // src: GUESS (low)
            WeightEntry* base = self->entries;  // src: GUESS (medium)
            uint16_t idx = base[srcIdx].index;  // src: GUESS (medium)
            float sum = 0.0f;  // src: GUESS (medium)
            do {
                sum += base[srcIdx].weight;
                ++srcIdx;
            } while (srcIdx < self->count && base[srcIdx].index == idx);
            newEntries[i].index = idx;
            newEntries[i].weight = sum;
        }

        WeightEntry* oldEntries = self->entries;  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(oldEntries, false);

        self->entries = newEntries;
        self->count = uniqueCount;
    }
}
