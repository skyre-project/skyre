// TESTopicInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESTopicInfo.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with TESTopicInfo.cpp.
#include "types/MemoryManager.h"
#include "types/TESTopicInfo.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void EmptyFunction_f47c0(void*, void*) throw(...);  // 1403f47c0
extern "C" char DAT_14369ac98[];
extern "C" MemoryManager DAT_14369a810;

namespace {
struct ScatterEntry1403f41f0 {
    unsigned int key;
    void* value;
    ScatterEntry1403f41f0* next;
};
struct ScatterTable1403f41f0 {
    unsigned int unk00;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int lastFree;
    void* sentinel;
    void* unk18;
    ScatterEntry1403f41f0* entries;

    void ReleaseEntries() {
        ScatterEntry1403f41f0* storage = entries;
        // one-time init of the allocator before freeing the array
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(storage, false);
    }
    // destroy the occupied entries and optionally free the entry array
    void ClearEach(bool releaseStorage) {
        ScatterEntry1403f41f0* entry = entries;
        if (entry) {
            unsigned int count = capacity;
            while (count--) {
                if (entry->next) {
                    EmptyFunction_f47c0(entry, &entry->value);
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

// sub_1403f41f0  name: TESTopicInfo::ClearResponseData  // src: GUESS (confidence: medium) (frees the 0x18-stride entry array at self+0x20 via MemoryManager::Deallocate, releases per-entry poi)
// Tears down a 0x18-stride entry array at self+0x20 (count at +4) and resets the header.
// body: MUDCRAB (bsscript/Key3f41f0.cpp)
void TESTopicInfo::ClearResponseData_1403f41f0() noexcept {
    SKD_FN(1403f41f0);
    // the entry array at +0x20 is a scatter table starting at this
    ((ScatterTable1403f41f0*)this)->ClearEach(true);
}
