// TaggedRefArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TaggedRefArray.h
#include "types/TaggedRefArray.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void BSScript_Object_ReleaseHeld(void* pp) noexcept;
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* self, void* p, bool aligned);
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
namespace {
struct TaggedRefArray_1414c9920 {
    union {
        uint32_t count;
        uint64_t header;
    };
    union {
        uintptr_t inlineEntry;
        uintptr_t* heapEntries;
    };
};
}

// sub_1414c9920  name: TaggedRefArray::Clear  // src: GUESS (confidence: medium) (releases each tagged entry via sub_140383b70, frees heap block through MemoryManager, zeroes count/h)
// sub_1414c9920: releases a tagged smart-pointer array (inline if count == 1, heap-allocated via MemoryManager if count > 1) and zeroes the 64-bit count/capacity header.
void TaggedRefArray::Clear() {
    SKD_FN(1414c9920);
    TaggedRefArray_1414c9920* self = (TaggedRefArray_1414c9920*)this;
    uint32_t n = self->count;
    if (n == 1) {
        self->inlineEntry &= ~uintptr_t(1);
        BSScript_Object_ReleaseHeld(&self->inlineEntry);
        self->header = 0;
    } else if (n > 1) {
        for (uint32_t i = 0; i < self->count; ++i) {
            u64* elem = &self->heapEntries[i];
            *(uintptr_t*)elem &= ~uintptr_t(1);
            BSScript_Object_ReleaseHeld(elem);
        }
        uintptr_t* ptr = self->heapEntries;
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Deallocate_de6a0(&MemoryManager_Instance_cbuffer, ptr, false);
        self->header = 0;
    } else {
        self->header = 0;
    }
}
