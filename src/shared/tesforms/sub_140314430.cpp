// name: ClearEntryArrayAndFree  // src: GUESS (confidence: low) (releases each 0x18-stride entry, frees the buffer via MemoryManager::Deallocate, zeroes count and ca)
// Clears a 0x18-stride entry array (per-entry release via sub_140314a40), frees the buffer via sub_140cde6a0, zeroes the header fields.
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140314430_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140314430_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned char entryValue[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140314430_entries_2) == 0x10, "Struct_140314430_entries_2 layout");
}

namespace {
// Struct_140314430_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140314430_entries {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140314430_entries) == 0x18, "Struct_140314430_entries layout");
}

namespace {
// Struct_140314430_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140314430_self {
    unsigned char _pad_0[0x4];
    int count;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* entries;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140314430_self) == 0x28, "Struct_140314430_self layout");
}

extern "C" void EmptyFunction_14a40(void*, void*);  // 140314a40
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_140314430(Struct_140314430_self* self /* src: GUESS (high) */) {
    try {
        s64 zero = 0;  // src: GUESS (medium)
        Struct_140314430_entries* entries = (Struct_140314430_entries*)self->entries;  // src: GUESS (medium)
        if (entries) {
            int count = self->count;  // src: GUESS (medium)
            if (count) {
                do {
                    --count;
                    if (entries->next) {
                        // release the per-entry resource before clearing its slot
                        EmptyFunction_14a40(entries, ((Struct_140314430_entries_2*)entries)->entryValue);
                        entries->next = zero;
                    }
                    ++entries;
                } while (count);
                entries = (Struct_140314430_entries*)self->entries;
            }
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(entries, false);
            *(long long*)&self->count = zero;
            *(long long*)&self->entries = zero;
            self->unk0C = 0;
        } else {
            *(long long*)&self->count = zero;
            self->unk0C = 0;
        }
    } catch (...) {
        throw;
    }
}
