// name: FreeEntryArray  // src: GUESS (confidence: medium) (releases each entry's payload at +0x10, frees the array buffer via MemoryManager::Deallocate, then z)
// sub_1411f1ea0: release array entries at this+0x20 (stride 0x18, count at this+4), then reset the block fields.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411f1ea0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f1ea0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411f1ea0_entry_2) == 0x10, "Struct_1411f1ea0_entry_2 layout");
}

namespace {
// Struct_1411f1ea0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f1ea0_entry {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1411f1ea0_entry) == 0x18, "Struct_1411f1ea0_entry layout");
}

namespace {
// Struct_1411f1ea0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411f1ea0_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int freeIndex;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f1ea0_self) == 0x28, "Struct_1411f1ea0_self layout");
}
extern "C" void EmptyFunction_f1fd0(void*, void*);  // 1411f1fd0

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1411f1ea0(Struct_1411f1ea0_self* self /* src: GUESS (high) */) {
    Struct_1411f1ea0_entry* entry = (Struct_1411f1ea0_entry*)self->entries;  // src: GUESS (medium) first array entry
    if (entry) {
        int remaining = self->capacity;  // src: GUESS (medium) entry count
        if (remaining) {
            do {
                --remaining;
                // release each entry's payload only if it is set
                if (entry->next) {
                    ((void (*)(char*, char*))&EmptyFunction_f1fd0)((char*)entry, (char*)((Struct_1411f1ea0_entry_2*)entry)->unk08);
                    entry->next = 0;
                }
                ++entry;
            } while (remaining);
            entry = (Struct_1411f1ea0_entry*)self->entries;
        }
        // one-time init guard before freeing the array
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);
        *(long long*)&self->capacity = 0;
        self->entries = 0;
        self->freeIndex = 0;
    } else {
        // no array allocated: only reset the count and the field at +0xc
        *(long long*)&self->capacity = 0;
        self->freeIndex = 0;
    }
}
