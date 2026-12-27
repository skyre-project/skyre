// name: BSTHashMap::Clear  // src: GUESS (confidence: medium) (walks entries calling destroy hook, frees array via MemoryManager, zeroes count and capacity)
// sub_140cd2420 -- clear a hash-map-like table (entries @+0x20, capacity @+4, 0x18-byte entries): for each occupied
// entry (next @+0x10 != 0) call the per-entry destroy hook sub_140cd34d0(entry, entry+8) and null the link; then
// free the entry array through the MemoryManager singleton (DAT_14369a810) and zero capacity/freeCount/free-index.
// Compile: -EHs.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void EmptyFunction_d34d0(void* key, void* value) throw(...);  // 140cd34d0

namespace {
// the table as KillTable sees it: entries of a key and a value; next is null in a free one
struct KillableTable {
    struct Entry {
        unsigned long long key;
        unsigned long long value;
        Entry* next;
    };
    unsigned unk00;
    unsigned capacity;   // 04
    unsigned freeCount;  // 08
    unsigned lastFree;   // 0C
    Entry* sentinel;     // 10
    void* unk18;
    Entry* entries;      // 20

    __forceinline void ReleaseEntries() {
        Entry* storage = entries;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(storage, false);
    }

    // destroys the occupied entries and, if asked, returns the storage to the heap
    __forceinline void ClearEach(bool releaseStorage) {
        Entry* entry = entries;
        if (entry) {
            unsigned count = capacity;
            while (count--) {
                if (entry->next) {
                    EmptyFunction_d34d0(&entry->key, &entry->value);
                    entry->next = nullptr;
                }
                ++entry;
            }
            if (releaseStorage) {
                ReleaseEntries();
                capacity = 0;
                freeCount = 0;
                entries = nullptr;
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
}  // namespace

// body: MUDCRAB (bsscript/Keycd2420.cpp)
extern "C" void sub_140cd2420(KillableTable* self) noexcept {
    self->ClearEach(true);
}
