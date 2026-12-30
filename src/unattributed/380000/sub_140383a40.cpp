// name: BShkbHkxDB::ProjectDBData::ReleaseEntryArray  // src: GUESS (confidence: medium) (called from ProjectDBData destructor; releases each 16-byte entry, frees the block via MemoryManager)
// sub_140383a40: clears a 16-byte-element array at this+0x20 (per-entry release), then frees the block via the MM singleton; else zeroes the header.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140383a40_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140383a40_entry {
    unsigned char _pad_0[0x8];
    long long mappedValue;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140383a40_entry) == 0x10, "Struct_140383a40_entry layout");
}

namespace {
// Struct_140383a40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140383a40_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int freeIndex;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140383a40_self) == 0x28, "Struct_140383a40_self layout");
}

extern "C" void EmptyFunction_84ee0();  // 140384ee0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_140383a40(Struct_140383a40_self* self) {
    try {
        Struct_140383a40_entry* entry = (Struct_140383a40_entry*)self->entries;  // src: GUESS (medium) array base pointer
        if (entry) {
            int remaining = self->capacity;  // src: GUESS (medium) element count
            if (remaining) {
                do {
                    --remaining;
                    if (entry->mappedValue) {
                        ((void (*)(char*, char*))EmptyFunction_84ee0)((char*)entry, (char*)entry);
                        entry->mappedValue = 0;
                        BSFixedString_Release(entry);
                    }
                    ++entry;
                } while (remaining);
                entry = (Struct_140383a40_entry*)self->entries;
            }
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
    } catch (...) {
        throw;
    }
}
