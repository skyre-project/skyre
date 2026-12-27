// name: BSTArray::ClearAndFree  // src: GUESS (confidence: medium) (walks 0x10-byte slots at this+0x20 releasing each, then frees the buffer via MemoryManager::Dealloca)
// Clears the (ptr,count,cap) array held at this+0x20: releases each slot, then frees the array via the MM singleton.
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

extern "C" void EmptyFunction_97b70(void*, void*) throw(...);  // 140297b70
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct ScatterEntry140297aa0 {
    unsigned int key;
    unsigned int value;
    ScatterEntry140297aa0* next;
};
struct ScatterTable140297aa0 {
    unsigned int unk00;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int lastFree;
    void* sentinel;
    void* unk18;
    ScatterEntry140297aa0* entries;

    void ReleaseEntries() {
        ScatterEntry140297aa0* storage = entries;
        // one-time init of the allocator before freeing the array
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(storage, false);
    }
    // destroy the occupied entries and optionally free the entry array
    void ClearEach(bool releaseStorage) {
        ScatterEntry140297aa0* entry = entries;
        if (entry) {
            unsigned int count = capacity;
            while (count--) {
                if (entry->next) {
                    EmptyFunction_97b70(entry, &entry->value);
                    entry->next = 0;
                }
                ++entry;
            }
            if (releaseStorage) {
                ReleaseEntries();
                capacity = 0;
                freeCount = 0;
                entries = 0;
                lastFree = 0;
                return;
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }
};
}
// body: MUDCRAB (bsscript/Key297aa0.cpp)
extern "C" void sub_140297aa0(clib::BSTScatterTableBody* self /* src: GUESS (high) */) noexcept {
    ((ScatterTable140297aa0*)self)->ClearEach(true);
}
