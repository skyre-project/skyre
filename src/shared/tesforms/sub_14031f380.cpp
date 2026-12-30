// name: BGSImpactDataSet::ClearEntries  // src: GUESS (confidence: medium) (frees the 0x18-byte entry array at self+0x20 via the allocator, zeroes count and capacity, and is ca)
// Clears the entry array at this+0x20 (per-entry cleanup via sub_14031f740), releases it through the global allocator, and zeroes the header.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14031f380_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14031f380_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char entryValue[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14031f380_entry_2) == 0x10, "Struct_14031f380_entry_2 layout");
}

namespace {
// Struct_14031f380_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14031f380_entry {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14031f380_entry) == 0x18, "Struct_14031f380_entry layout");
}

namespace {
// Struct_14031f380_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14031f380_self {
    unsigned char _pad_0[0x4];
    int count;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14031f380_self) == 0x28, "Struct_14031f380_self layout");
}

extern "C" void EmptyFunction_1f740(void*, void*);  // 14031f740
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_14031f380(Struct_14031f380_self* self) {
    Struct_14031f380_entry* entry = (Struct_14031f380_entry*)self->entries;  // src: GUESS (medium) first entry of the array
    if (entry) {
        int count = self->count;  // src: GUESS (medium) number of entries
        if (count) {
            do {
                --count;
                if (entry->next) {
                    EmptyFunction_1f740(entry, ((Struct_14031f380_entry_2*)entry)->entryValue);
                    entry->next = 0;
                }
                ++entry;
            } while (count);
            entry = (Struct_14031f380_entry*)self->entries;
        }
        // one-time init of the allocator handle before freeing
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);
        *(unsigned long long*)&self->count = 0;
        self->entries = 0;
        self->unk0C = 0;
    } else {
        *(unsigned long long*)&self->count = 0;
        self->unk0C = 0;
    }
}
