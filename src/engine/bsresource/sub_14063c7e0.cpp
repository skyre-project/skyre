// name: BSResource::EntryDB::Clear  // src: GUESS (confidence: medium) (releases live 0x18-byte entries at self+0x20 via callee, frees array to MemoryManager, zeroes count )
// Clears the 0x18-byte entry array at self+0x20 (releasing live slots), then resets count/array fields.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_14063c7e0_slot_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14063c7e0_slot_2 {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x4];  // 0C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14063c7e0_slot_2) == 0x10, "Struct_14063c7e0_slot_2 layout");
}

namespace {
// Struct_14063c7e0_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14063c7e0_slot {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_14063c7e0_slot) == 0x18, "Struct_14063c7e0_slot layout");
}

namespace {
// Struct_14063c7e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14063c7e0_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_14063c7e0_self) == 0x28, "Struct_14063c7e0_self layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void EmptyFunction_3d490(void*, void*);  // 14063d490

extern "C" void sub_14063c7e0(Struct_14063c7e0_self* self) {
    Struct_14063c7e0_slot* slot = (Struct_14063c7e0_slot*)self->unk20;  // src: GUESS (medium)
    if (slot) {
        int remaining = self->unk04;  // src: GUESS (medium)
        if (remaining) {
            do {
                --remaining;
                // Release only slots that hold a live object.
                if (slot->unk10) {
                    EmptyFunction_3d490(slot, ((Struct_14063c7e0_slot_2*)slot)->unk0C);
                    slot->unk10 = 0;
                }
                ++slot;
            } while (remaining);
            slot = (Struct_14063c7e0_slot*)self->unk20;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(slot, false);
        *(long long*)&self->unk04 = 0;
        self->unk20 = 0;
        self->unk0C = 0;
    } else {
        *(long long*)&self->unk04 = 0;
        self->unk0C = 0;
    }
}
