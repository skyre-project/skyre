// name: TESFormArray::Free  // src: GUESS (confidence: medium) (frees array at self+0x20 after per-entry cleanup, then zeroes count and capacity fields)
// Releases the entry array at self+0x20 (per-entry sub_1401fdbf0 cleanup), then resets self's count and pointer fields.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401fd4f0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401fd4f0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401fd4f0_entry_2) == 0x10, "Struct_1401fd4f0_entry_2 layout");
}

namespace {
// Struct_1401fd4f0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401fd4f0_entry {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1401fd4f0_entry) == 0x18, "Struct_1401fd4f0_entry layout");
}

namespace {
// Struct_1401fd4f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401fd4f0_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1401fd4f0_self) == 0x28, "Struct_1401fd4f0_self layout");
}
extern "C" void EmptyFunction_fdbf0(void*, void*);  // 1401fdbf0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_1401fd4f0(Struct_1401fd4f0_self* self /* src: GUESS (medium) */) {
    Struct_1401fd4f0_entry* entry = (Struct_1401fd4f0_entry*)self->unk20;  // src: GUESS (medium) (array base at +0x20)
    if (entry) {
        int remaining = self->unk04;  // src: GUESS (medium) (entry count at +0x4)
        if (remaining) {
            do {
                --remaining;
                if (entry->unk10) {
                    EmptyFunction_fdbf0(entry, ((Struct_1401fd4f0_entry_2*)entry)->unk08);
                    entry->unk10 = 0;
                }
                ++entry;
            } while (remaining);
            entry = (Struct_1401fd4f0_entry*)self->unk20;
        }
        // one-time init guard for the allocator before freeing
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entry, false);
        *(long long*)&self->unk04 = 0;
        self->unk20 = 0;
        self->unk0C = 0;
    } else {
        *(long long*)&self->unk04 = 0;
        self->unk0C = 0;
    }
}
