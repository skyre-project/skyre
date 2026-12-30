// name: BGSRefAlias::ResetFillEntries  // src: GUESS (confidence: low) (0x18-stride entry loop, then free and zero counters)
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403a2c20_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a2c20_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedValue[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1403a2c20_entry_2) == 0x10, "Struct_1403a2c20_entry_2 layout");
}

namespace {
// Struct_1403a2c20_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a2c20_entry {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403a2c20_entry) == 0x18, "Struct_1403a2c20_entry layout");
}

namespace {
// Struct_1403a2c20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403a2c20_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int lastFreeIndex;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403a2c20_self) == 0x28, "Struct_1403a2c20_self layout");
}

extern "C" void BSTScatterTableHeapAllocator_BSTScatterTableEntry_dtor_a2fb0(void*, void*);  // 1403a2fb0
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_1403a2c20(Struct_1403a2c20_self* self) {
    Struct_1403a2c20_entry* entry = (Struct_1403a2c20_entry*)self->entries;  // src: GUESS (medium) (array base stored at +0x20)
    if (entry) {
        int remaining = self->capacity;  // src: GUESS (medium) (entry count)
        if (remaining) {
            do {
                --remaining;
                // Entries with a non-null slot at +0x10 get their callback run before being cleared.
                if (entry->next) {
                    BSTScatterTableHeapAllocator_BSTScatterTableEntry_dtor_a2fb0(entry, ((Struct_1403a2c20_entry_2*)entry)->mappedValue);
                    entry->next = 0;
                }
                ++entry;
            } while (remaining);
            entry = (Struct_1403a2c20_entry*)self->entries;
        }
        // Lazily initialise the memory manager guard before freeing the array.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);
        *(unsigned long long*)&self->capacity = 0;
        self->entries = 0;
        self->lastFreeIndex = 0;
    } else {
        *(unsigned long long*)&self->capacity = 0;
        self->lastFreeIndex = 0;
    }
}
