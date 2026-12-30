// name: ClearTableAndFree  // src: GUESS (confidence: medium) (releases each 0x18-byte entry's payload, frees the table buffer via MemoryManager::Deallocate, zeroe)
// sub_1407684d0: clear/free table at self+0x20 (per-entry release loop, then sub_140cde6a0 free), reset header fields.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1407684d0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407684d0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedValue[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1407684d0_entry_2) == 0x10, "Struct_1407684d0_entry_2 layout");
}

namespace {
// Struct_1407684d0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407684d0_entry {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407684d0_entry) == 0x18, "Struct_1407684d0_entry layout");
}

namespace {
// Struct_1407684d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407684d0_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int freeIndex;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407684d0_self) == 0x28, "Struct_1407684d0_self layout");
}
extern "C" void EmptyFunction_6b170(void*, void*);  // 14076b170
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1407684d0(Struct_1407684d0_self* self /* src: GUESS (high) */) {
    try {
        Struct_1407684d0_entry* entry = (Struct_1407684d0_entry*)self->entries;  // src: GUESS (medium) (first 0x18-byte entry of the table)
        if (entry) {
            int remaining = self->capacity;  // src: GUESS (medium) (entry count)
            if (remaining) {
                do {
                    --remaining;
                    if (entry->next) {
                        EmptyFunction_6b170(entry, ((Struct_1407684d0_entry_2*)entry)->mappedValue);
                        entry->next = 0;
                    }
                    ++entry;
                } while (remaining);
                entry = (Struct_1407684d0_entry*)self->entries;
            }
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(entry, false);
            *(void**)&self->capacity = 0;
            self->entries = 0;
            self->freeIndex = 0;
        } else {
            *(void**)&self->capacity = 0;
            self->freeIndex = 0;
        }
    } catch (...) {
        throw;
    }
}
