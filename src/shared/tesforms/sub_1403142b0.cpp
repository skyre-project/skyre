// name: ReleaseEntryArray  // src: GUESS (confidence: low) (releases each 0x18-stride entry's payload, frees the buffer via MemoryManager::Deallocate, zeroes co)
// Clears a 0x18-stride entry array at this+0x20 (per-entry release), frees it via sub_140cde6a0, zeroes header.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void EmptyFunction_14a20(void*, void*) throw(...);  // 140314a20
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct ScatterEntry1403142b0 {
    unsigned int key;
    void* value;
    ScatterEntry1403142b0* next;
};
struct ScatterTable1403142b0 {
    unsigned int unk00;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int lastFree;
    void* sentinel;
    void* unk18;
    ScatterEntry1403142b0* entries;

    void ReleaseEntries() {
        ScatterEntry1403142b0* storage = entries;
        // one-time init of the allocator before freeing the array
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(storage, false);
    }
    // destroy the occupied entries and optionally free the entry array
    void ClearEach(bool releaseStorage) {
        ScatterEntry1403142b0* entry = entries;
        if (entry) {
            unsigned int count = capacity;
            while (count--) {
                if (entry->next) {
                    EmptyFunction_14a20(entry, &entry->value);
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
// body: MUDCRAB (bsscript/Key3142b0.cpp)
extern "C" void sub_1403142b0(ScatterTable1403142b0* self /* src: GUESS (medium) */) noexcept {
    self->ClearEach(true);
}
