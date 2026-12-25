// name: EntryArray::Clear  // src: GUESS (confidence: low) (loops 0x20-stride entries freeing payloads, then frees the array via MemoryManager::Deallocate and z)
// Clears a 0x20-stride entry array at this+0x20 (count at +4), then frees it via sub_140cde6a0.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14055c1c0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055c1c0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14055c1c0_entry_2) == 0x10, "Struct_14055c1c0_entry_2 layout");
}

namespace {
// Struct_14055c1c0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055c1c0_entry {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_14055c1c0_entry) == 0x20, "Struct_14055c1c0_entry layout");
}

namespace {
// Struct_14055c1c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14055c1c0_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_14055c1c0_self) == 0x28, "Struct_14055c1c0_self layout");
}

extern "C" void EmptyFunction_5c330();  // 14055c330
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void sub_14055c1c0(Struct_14055c1c0_self* self) {
    Struct_14055c1c0_entry* entry = (Struct_14055c1c0_entry*)self->unk20;  // src: GUESS (medium)
    if (entry) {
        int remaining = self->unk04;  // src: GUESS (medium)
        if (remaining) {
            do {
                --remaining;
                // Release the per-entry payload only if one is attached.
                if (entry->unk18) {
                    ((void (*)(void*, void*))EmptyFunction_5c330)(entry, ((Struct_14055c1c0_entry_2*)entry)->unk08);
                    entry->unk18 = 0;
                }
                ++entry;
            } while (remaining);
            entry = (Struct_14055c1c0_entry*)self->unk20;
        }
        // One-time init guard for the memory manager (2 means already initialised).
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);
        *(void**)&self->unk04 = 0;
        self->unk20 = 0;
        self->unk0C = 0;
    } else {
        *(void**)&self->unk04 = 0;
        self->unk0C = 0;
    }
}
