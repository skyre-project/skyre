// name: BGSMovementType::ClearEntryArray  // src: GUESS (confidence: medium) (clears and frees the 0x18-stride array at +0x20)
// Clears and frees the 0x18-stride entry array at [self+0x20] (count at [self+4]), then resets the header fields.
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140393b20_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140393b20_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedObject[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140393b20_entry_2) == 0x10, "Struct_140393b20_entry_2 layout");
}

namespace {
// Struct_140393b20_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140393b20_entry {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140393b20_entry) == 0x18, "Struct_140393b20_entry layout");
}

namespace {
// Struct_140393b20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140393b20_self {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int lastFreeIndex;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140393b20_self) == 0x28, "Struct_140393b20_self layout");
}

extern "C" void EmptyFunction_93d80(void*, void*);  // 140393d80
extern "C" void BSFixedString_Release(void* str);  // 140eb1100: BSFixedString::Release
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_140393b20(Struct_140393b20_self* self) {
    try {
        Struct_140393b20_entry* entry = (Struct_140393b20_entry*)self->entries;  // src: GUESS (medium) (cursor over the entry array, later reset to its base)
        if (entry) {
            unsigned remaining = self->capacity;  // src: GUESS (high) (element count)
            if (remaining) {
                do {
                    --remaining;
                    if (entry->next) {
                        // release the element's inner sub-object, then its string handle
                        EmptyFunction_93d80(entry, ((Struct_140393b20_entry_2*)entry)->mappedObject);
                        entry->next = 0;
                        BSFixedString_Release(entry);
                    }
                    ++entry;
                } while (remaining);
                entry = (Struct_140393b20_entry*)self->entries;
            }
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(entry, false);
            *(uint64_t*)&self->capacity = 0;
            self->entries = 0;
            self->lastFreeIndex = 0;
        } else {
            *(uint64_t*)&self->capacity = 0;
            self->lastFreeIndex = 0;
        }
    } catch (...) {
        throw;
    }
}
