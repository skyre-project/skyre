// name: ReleaseEntryArray  // src: GUESS (confidence: low) (releases each 0x18-stride entry's payload, frees the buffer via MemoryManager::Deallocate, zeroes co)
// Clears a 0x18-stride entry array at this+0x20 (per-entry release), frees it via sub_140cde6a0, zeroes header.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403142b0_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403142b0_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403142b0_entries_2) == 0x10, "Struct_1403142b0_entries_2 layout");
}

namespace {
// Struct_1403142b0_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403142b0_entries {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_1403142b0_entries) == 0x18, "Struct_1403142b0_entries layout");
}

namespace {
// Struct_1403142b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403142b0_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1403142b0_self) == 0x28, "Struct_1403142b0_self layout");
}

extern "C" void EmptyFunction_14a20(void*, void*);  // 140314a20
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1403142b0(Struct_1403142b0_self* self /* src: GUESS (medium) */) {
    Struct_1403142b0_entries* entries = (Struct_1403142b0_entries*)self->unk20;  // src: GUESS (medium)
    if (entries) {
        int remaining = self->unk04;  // src: GUESS (medium)
        if (remaining) {
            do {
                --remaining;
                // Release the payload of entries that still hold one.
                if (entries->unk10) {
                    EmptyFunction_14a20(entries, ((Struct_1403142b0_entries_2*)entries)->unk08);
                    entries->unk10 = 0;
                }
                ++entries;
            } while (remaining);
            entries = (Struct_1403142b0_entries*)self->unk20;
        }
        // One-time allocator init guard (state 2 means already initialised).
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entries, false);
        *(long long*)&self->unk04 = 0;
        self->unk20 = 0;
        self->unk0C = 0;
    } else {
        *(long long*)&self->unk04 = 0;
        self->unk0C = 0;
    }
}
