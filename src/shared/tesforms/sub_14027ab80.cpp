// name: ClearAndFreeEntryArray  // src: GUESS (confidence: medium) (releases each 24-byte entry's owned resource, frees the array via MemoryManager::Deallocate, zeroes )
// sub_14027ab80: clear per-entry slots, free the array via the MM singleton, reset header.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_14027ab80_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14027ab80_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char storedValue[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14027ab80_entry_2) == 0x10, "Struct_14027ab80_entry_2 layout");
}

namespace {
// Struct_14027ab80_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14027ab80_entry {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14027ab80_entry) == 0x18, "Struct_14027ab80_entry layout");
}

namespace {
// Struct_14027ab80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14027ab80_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int lastFreeIndex;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14027ab80_self) == 0x28, "Struct_14027ab80_self layout");
}
extern "C" void EmptyFunction_7ade0(void*, void*);  // 14027ade0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_14027ab80(Struct_14027ab80_self* self /* src: GUESS (medium) */) {
    Struct_14027ab80_entry* entry = (Struct_14027ab80_entry*)self->entries;  // src: GUESS (medium) first array element
    if (!entry) {
        // no array allocated: just reset the count and capacity fields
        *(unsigned long long*)&self->capacity = 0;
        self->lastFreeIndex = 0;
        return;
    }
    int remaining = self->capacity;  // src: GUESS (medium) entry count
    if (remaining) {
        do {
            --remaining;
            if (entry->next) {
                // release the entry's owned resource before clearing its slot
                EmptyFunction_7ade0(entry, ((Struct_14027ab80_entry_2*)entry)->storedValue);
                entry->next = 0;
            }
            ++entry;  // entries are 24 bytes apart
        } while (remaining);
        entry = (Struct_14027ab80_entry*)self->entries;
    }
    // one-time init guard for the memory manager singleton
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(entry, false);
    *(unsigned long long*)&self->capacity = 0;
    self->entries = 0;
    self->lastFreeIndex = 0;
}
