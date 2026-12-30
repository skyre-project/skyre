// name: NavMeshInfoMap::FreeEntries  // src: GUESS (confidence: medium) (releases per-entry 0x18-byte records at this+0x20, deallocates the array, zeroes count and capacity;)
// Releases the entry array at this+0x20 (per-entry release, once-guarded free), then zeroes the header fields.
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404c7760_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404c7760_entry {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c7760_entry) == 0x18, "Struct_1404c7760_entry layout");
}

namespace {
// Struct_1404c7760_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404c7760_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int lastFreeIndex;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c7760_self) == 0x28, "Struct_1404c7760_self layout");
}

extern "C" void EmptyFunction_c7ba0();  // 1404c7ba0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1404c7760(Struct_1404c7760_self* self /* src: GUESS (high) */) {
    try {
        Struct_1404c7760_entry* entry = (Struct_1404c7760_entry*)self->entries;  // src: GUESS (medium) first array entry
        if (entry) {
            int remaining = self->capacity;  // src: GUESS (medium) entry count
            if (remaining) {
                do {
                    --remaining;
                    if (entry->next) {
                        EmptyFunction_c7ba0();
                        entry->next = 0;
                    }
                    ++entry;
                } while (remaining);
                entry = (Struct_1404c7760_entry*)self->entries;
            }
            // Once-guard: initialise the allocator handle on first use.
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(entry, false);
            *(long long*)&self->capacity = 0;
            self->entries = 0;
            self->lastFreeIndex = 0;
        } else {
            *(long long*)&self->capacity = 0;
            self->lastFreeIndex = 0;
        }
    } catch (...) {
        throw;
    }
}
