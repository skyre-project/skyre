// name: BSResource::EntryDB::Clear  // src: GUESS (confidence: medium) (releases live 0x18-byte entries at self+0x20 via callee, frees array to MemoryManager, zeroes count )
// Clears the 0x18-byte entry array at self+0x20 (releasing live slots), then resets count/array fields.
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

extern "C" void EmptyFunction_3d490(void*, void*) throw(...);  // 14063d490
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct ScatterEntry14063c7e0 {
    unsigned int key[3];
    unsigned int value;
    ScatterEntry14063c7e0* next;
};
struct ScatterTable14063c7e0 {
    unsigned int unk00;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int lastFree;
    void* sentinel;
    void* unk18;
    ScatterEntry14063c7e0* entries;

    void ReleaseEntries() {
        ScatterEntry14063c7e0* storage = entries;
        // one-time init of the allocator before freeing the array
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(storage, false);
    }
    // destroy the occupied entries and optionally free the entry array
    void ClearEach(bool releaseStorage) {
        ScatterEntry14063c7e0* entry = entries;
        if (entry) {
            unsigned int count = capacity;
            while (count--) {
                if (entry->next) {
                    EmptyFunction_3d490(entry, &entry->value);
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
// body: MUDCRAB (bsscript/Key63c7e0.cpp)
extern "C" void sub_14063c7e0(clib::BSTScatterTableBody* self) noexcept {
    ((ScatterTable14063c7e0*)self)->ClearEach(true);
}
