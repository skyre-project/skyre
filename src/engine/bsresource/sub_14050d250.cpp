// name: BSResource::EntryArray::Clear  // src: GUESS (confidence: medium) (walks 0x18-byte entries cleaning live members, then deallocates the buffer and zeroes count/data/cap)
// sub_14050d250 -- clear an array of 0x18-byte entries (data +0x20, count +4): for each entry with a non-null member (+0x10) call
// sub_14050f0e0(entry, entry+8) and null it; free the buffer through the memory manager (sub_140cde6a0), zero count/data/cap.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void EmptyFunction_0f0e0(void* key, void* value) throw(...);  // 14050f0e0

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
                    EmptyFunction_0f0e0(&entry->key, &entry->value);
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

// body: MUDCRAB (bsscript/Key50d250.cpp)
extern "C" void sub_14050d250(KillableTable* self) noexcept {
    self->ClearEach(true);
}
