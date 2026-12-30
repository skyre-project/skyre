// name: ReleaseSlotArray  // src: GUESS (confidence: medium) (releases each 0x18-byte slot's resource, frees array via MemoryManager::Deallocate, zeroes count and)
// sub_1404e5b10: release per-slot resources of a container, free its array via MM, reset header fields.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404e5b10_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e5b10_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1404e5b10_entry_2) == 0x10, "Struct_1404e5b10_entry_2 layout");
}

namespace {
// Struct_1404e5b10_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e5b10_entry {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e5b10_entry) == 0x18, "Struct_1404e5b10_entry layout");
}

namespace {
// Struct_1404e5b10_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e5b10_self {
    unsigned char _pad_0[0x4];
    int count;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    int good;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e5b10_self) == 0x28, "Struct_1404e5b10_self layout");
}
extern "C" void EmptyFunction_e66a0();  // 1404e66a0
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_1404e5b10(Struct_1404e5b10_self* self /* src: GUESS (medium) */) {
    Struct_1404e5b10_entry* entry = (Struct_1404e5b10_entry*)self->entries;  // src: GUESS (medium) array base of 0x18-byte slots
    if (entry) {
        int count = self->count;  // src: GUESS (medium) slot count
        if (count) {
            do {
                --count;
                if (entry->next) {
                    // release the slot's resource before clearing its pointer
                    ((void (*)(void*, void*))EmptyFunction_e66a0)(entry, ((Struct_1404e5b10_entry_2*)entry)->mappedItem);
                    entry->next = 0;
                }
                ++entry;
            } while (count);
            entry = (Struct_1404e5b10_entry*)self->entries;
        }
        // one-time init of the memory manager guard
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);
        *(long long*)&self->count = 0;
        self->entries = 0;
        self->good = 0;
    } else {
        *(long long*)&self->count = 0;
        self->good = 0;
    }
}
