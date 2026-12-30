// name: ClearEntryTable  // src: GUESS (confidence: low) (walks 0x18-stride entries at self+0x20 running cleanup on owners, frees the table via MemoryManager:)
// Clears a 0x18-stride entry table at self+0x20 (per-entry cleanup), then resets the table header.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403cb460_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403cb460_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedValue[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403cb460_entry_2) == 0x10, "Struct_1403cb460_entry_2 layout");
}

namespace {
// Struct_1403cb460_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403cb460_entry {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403cb460_entry) == 0x18, "Struct_1403cb460_entry layout");
}

namespace {
// Struct_1403cb460_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403cb460_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int freeIndex;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403cb460_self) == 0x28, "Struct_1403cb460_self layout");
}

extern "C" void EmptyFunction_ccb80();  // 1403ccb80
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1403cb460(Struct_1403cb460_self* self) {
    Struct_1403cb460_entry* entry = (Struct_1403cb460_entry*)self->entries;  // src: GUESS (high) table base at self+0x20
    if (entry) {
        int remaining = self->capacity;  // src: GUESS (medium) entry count
        if (remaining) {
            do {
                --remaining;
                // Entries with a non-null owner at +0x10 get their cleanup callback run first.
                if (entry->next) {
                    ((void (*)(char*, void*))EmptyFunction_ccb80)((char*)entry, ((Struct_1403cb460_entry_2*)entry)->mappedValue);
                    entry->next = 0;
                }
                ++entry;
            } while (remaining);
            entry = (Struct_1403cb460_entry*)self->entries;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);
        *(unsigned long long*)&self->capacity = 0;
        self->entries = 0;
        self->freeIndex = 0;
    } else {
        *(unsigned long long*)&self->capacity = 0;
        self->freeIndex = 0;
    }
}
