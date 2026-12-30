// name: ClearEntryTable  // src: GUESS (confidence: medium) (walks 0x18-stride entries at self+0x20, releases per-entry pointers at +0x10, then frees the table a)
// Clears a 0x18-stride entry table at self+0x20 (per-entry cleanup, then MemoryManager::Deallocate) and resets the header.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14123de70_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14123de70_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14123de70_entry_2) == 0x10, "Struct_14123de70_entry_2 layout");
}

namespace {
// Struct_14123de70_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14123de70_entry {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14123de70_entry) == 0x18, "Struct_14123de70_entry layout");
}

namespace {
// Struct_14123de70_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14123de70_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int freeIndex;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14123de70_self) == 0x28, "Struct_14123de70_self layout");
}

extern "C" void EmptyFunction_3f970();  // 14123f970
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_14123de70(Struct_14123de70_self* self /* src: GUESS (medium) */) {
    Struct_14123de70_entry* entry = (Struct_14123de70_entry*)self->entries;  // src: GUESS (medium) first entry of the 0x18-stride table
    if (entry) {
        int remaining = self->capacity;  // src: GUESS (medium) entry count
        if (remaining) {
            do {
                --remaining;
                if (entry->next) {
                    ((void (*)(void*, void*))EmptyFunction_3f970)(entry, ((Struct_14123de70_entry_2*)entry)->unk08);
                    entry->next = 0;
                }
                ++entry;
            } while (remaining);
            entry = (Struct_14123de70_entry*)self->entries;
        }
        // one-time init of the memory manager slot before releasing the table
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);
        *(long long*)&self->capacity = 0;
        self->entries = 0;
        self->freeIndex = 0;
    } else {
        *(long long*)&self->capacity = 0;
        self->freeIndex = 0;
    }
}
