// name: BSTHashMap<MagicItem *,BSTTuple<InventoryItem<MagicItemData> *,ActiveEffect *>>::~BSTHashMap  // src: GUESS (confidence: medium) (frees a table with two-pointer values; first map of the magic menu's active effect visitor)
// sub_140955990: release per-entry resources of array at this+0x20 (count at +4), free array via MM, zero fields.
#include "types/MemoryManager.h"
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140955990_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140955990_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned char payload[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140955990_entries_2) == 0x10, "Struct_140955990_entries_2 layout");
}

namespace {
// Struct_140955990_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140955990_entries {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140955990_entries) == 0x20, "Struct_140955990_entries layout");
}

namespace {
// Struct_140955990_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSTHashMap at the same offsets
struct Struct_140955990_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04
    unsigned char _pad_8[0x4];
    unsigned int good;  // 0C
    unsigned char _pad_10[0x10];
    void* entries;  // 20
};
static_assert(sizeof(Struct_140955990_self) == 0x28, "Struct_140955990_self layout");
}

extern "C" void EmptyFunction_56e50();  // 140956e50
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_140955990(Struct_140955990_self* self /* src: GUESS (medium) */) {
    try {
        Struct_140955990_entries* entries = (Struct_140955990_entries*)self->entries;  // src: GUESS (medium)
        if (entries) {
            int remaining = self->capacity;  // src: GUESS (medium)
            if (remaining) {
                do {
                    --remaining;
                    // Release each entry's payload if one was allocated.
                    if (entries->unk18) {
                        ((void (*)(void*, void*))EmptyFunction_56e50)(entries, ((Struct_140955990_entries_2*)entries)->payload);
                        entries->unk18 = 0;
                    }
                    ++entries;
                } while (remaining);
                entries = (Struct_140955990_entries*)self->entries;
            }
            // One-time init of the memory manager before freeing.
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(entries, false);
            *(unsigned long long*)&self->capacity = 0;
            self->entries = 0;
            self->good = 0;
        } else {
            *(unsigned long long*)&self->capacity = 0;
            self->good = 0;
        }
    } catch (...) {
        throw;
    }
}
