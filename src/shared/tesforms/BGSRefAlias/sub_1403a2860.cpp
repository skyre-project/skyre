// name: BGSRefAlias::FreeEntryArray  // src: GUESS (confidence: medium) (releases each entry's payload, frees the array via MemoryManager::Deallocate, then zeroes count and )
// sub_1403a2860: clear per-entry slots of an array at self+0x20 (count self+4), release via sub_140cde6a0, reset header.
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403a2860_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a2860_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403a2860_entries_2) == 0x10, "Struct_1403a2860_entries_2 layout");
}

namespace {
// Struct_1403a2860_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a2860_entries {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403a2860_entries) == 0x18, "Struct_1403a2860_entries layout");
}

namespace {
// Struct_1403a2860_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403a2860_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1403a2860_self) == 0x28, "Struct_1403a2860_self layout");
}

extern "C" void EmptyFunction_a2f60(void*, void*);  // 1403a2f60
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1403a2860(Struct_1403a2860_self* self) {
    try {
        u64 zero = 0;  // src: GUESS (high) (value stored to reset slots)
        Struct_1403a2860_entries* entries = (Struct_1403a2860_entries*)self->entries;  // src: GUESS (medium) (array base at self+0x20)
        if (entries) {
            int remaining = self->capacity;  // src: GUESS (medium) (element count at self+4)
            if (remaining) {
                do {
                    --remaining;
                    if (entries->next != zero) {
                        // release the entry's owned payload before clearing its slot
                        EmptyFunction_a2f60(entries, ((Struct_1403a2860_entries_2*)entries)->unk08);
                        entries->next = zero;
                    }
                    ++entries;
                } while (remaining);
                entries = (Struct_1403a2860_entries*)self->entries;
            }
            // one-time init of the memory manager before freeing the array (MemoryManager::OneTimeInit)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            // MemoryManager::Deallocate(entries)
            MemoryManager_Instance_cbuffer.Deallocate(entries, false);
            *(uint64_t*)&self->capacity = 0;
            self->entries = 0;
            self->unk0C = 0;
        } else {
            *(uint64_t*)&self->capacity = 0;
            self->unk0C = 0;
        }
    } catch (...) {
        throw;
    }
}
