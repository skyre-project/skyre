// name: EntryArray_Clear  // src: GUESS (confidence: medium) (runs per-entry cleanup on 0x18-stride entries, frees the buffer via MemoryManager, zeroes count/capa)
// sub_1404ebdd0: tear down an entry array (per-entry cleanup, then free via MM singleton) and reset header fields.
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404ebdd0_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ebdd0_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1404ebdd0_entries_2) == 0x10, "Struct_1404ebdd0_entries_2 layout");
}

namespace {
// Struct_1404ebdd0_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ebdd0_entries {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ebdd0_entries) == 0x18, "Struct_1404ebdd0_entries layout");
}

namespace {
// Struct_1404ebdd0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404ebdd0_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int good;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1404ebdd0_self) == 0x28, "Struct_1404ebdd0_self layout");
}
extern "C" void EmptyFunction_eca20();  // 1404eca20
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1404ebdd0(Struct_1404ebdd0_self* self /* src: GUESS (high) */) {
    Struct_1404ebdd0_entries* entries = (Struct_1404ebdd0_entries*)self->entries;  // src: GUESS (medium) entry array base
    if (entries) {
        int remaining = self->capacity;  // src: GUESS (medium) entry count
        if (remaining) {
            do {
                --remaining;
                // Run per-entry cleanup only for entries that hold a live handle.
                if (entries->next) {
                    ((void (*)(char*, char*))EmptyFunction_eca20)((char*)entries, (char*)((Struct_1404ebdd0_entries_2*)entries)->mappedItem);
                    entries->next = 0;
                }
                ++entries;
            } while (remaining);
            entries = (Struct_1404ebdd0_entries*)self->entries;
        }
        // Lazily initialise the memory manager singleton before freeing.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entries, false);
        *(long long*)&self->capacity = 0;
        self->entries = 0;
        self->good = 0;
    } else {
        *(long long*)&self->capacity = 0;
        self->good = 0;
    }
}
