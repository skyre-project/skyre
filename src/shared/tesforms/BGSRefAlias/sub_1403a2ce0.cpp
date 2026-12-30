// name: BGSRefAlias::ClearEntries  // src: GUESS (confidence: medium) (releases each entry's ref at +0x10, frees the entry array via MemoryManager::Deallocate, zeroes coun)
// Clears each alias entry's reference slot, then frees the entry array and resets the header fields.
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403a2ce0_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a2ce0_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403a2ce0_entries_2) == 0x10, "Struct_1403a2ce0_entries_2 layout");
}

namespace {
// Struct_1403a2ce0_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403a2ce0_entries {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403a2ce0_entries) == 0x18, "Struct_1403a2ce0_entries layout");
}

namespace {
// Struct_1403a2ce0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403a2ce0_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1403a2ce0_self) == 0x28, "Struct_1403a2ce0_self layout");
}

extern "C" void EmptyFunction_a2fc0(void*, void*);  // 1403a2fc0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1403a2ce0(Struct_1403a2ce0_self* self /* src: GUESS (medium) */) {
    try {
        Struct_1403a2ce0_entries* entries = (Struct_1403a2ce0_entries*)self->entries;  // src: GUESS (medium)
        if (entries) {
            int remaining = self->capacity;  // src: GUESS (medium)
            if (remaining) {
                do {
                    --remaining;
                    if (entries->next) {
                        // release the entry's held reference before clearing the slot
                        EmptyFunction_a2fc0(entries, ((Struct_1403a2ce0_entries_2*)entries)->unk08);
                        entries->next = 0;
                    }
                    ++entries;
                } while (remaining);
                entries = (Struct_1403a2ce0_entries*)self->entries;
            }
            // one-time init of the memory manager before freeing
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(entries, false);
            *(u64*)&self->capacity = 0;  // src: GUESS (confidence: medium) (read off the code: member u64)
            self->entries = 0;
            self->unk0C = 0;
        } else {
            *(u64*)&self->capacity = 0;
            self->unk0C = 0;
        }
    } catch (...) {
        throw;
    }
}
