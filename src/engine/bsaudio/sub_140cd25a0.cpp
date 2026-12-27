// name: HashMapTable::Clear  // src: GUESS (confidence: medium) (per-entry destroy hook, then frees entry array)
// sub_140cd25a0 -- clear a hash-map-like table (entries @+0x20, capacity @+4, 0x18-byte entries): for each occupied
// entry (next @+0x10 != 0) call the per-entry destroy hook sub_140cd3500(entry, entry+8) and null the link; then
// free the entry array through the MemoryManager singleton (DAT_14369a810) and zero capacity/freeCount/free-index.
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

extern "C" void EmptyFunction_d3500(void*, void*) throw(...);  // 140cd3500
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct ScatterEntry140cd25a0 {
    unsigned long long key;
    unsigned long long value;
    ScatterEntry140cd25a0* next;
};
struct ScatterTable140cd25a0 {
    unsigned int unk00;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int lastFree;
    void* sentinel;
    void* unk18;
    ScatterEntry140cd25a0* entries;

    void ReleaseEntries() {
        ScatterEntry140cd25a0* storage = entries;
        // one-time init of the allocator before freeing the array
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(storage, false);
    }
    // destroy the occupied entries and optionally free the entry array
    void ClearEach(bool releaseStorage) {
        ScatterEntry140cd25a0* entry = entries;
        if (entry) {
            unsigned int count = capacity;
            while (count--) {
                if (entry->next) {
                    EmptyFunction_d3500(entry, &entry->value);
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
// body: MUDCRAB (bsscript/Keycd25a0.cpp)
extern "C" void sub_140cd25a0(clib::BSTScatterTableBody* self) noexcept {
    ((ScatterTable140cd25a0*)self)->ClearEach(true);
}
