// name: BGSLocation::ClearRecordArray  // src: GUESS (confidence: medium) (loops 0x18-byte records releasing +0x10 entries, then Deallocate buffer and zeroes count/array field)
// Clears a container at this+0x20 (element array of 0x18-byte records), releasing the buffer via MM and resetting counters.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_14029ca60_elem_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14029ca60_elem_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14029ca60_elem_2) == 0x8, "Struct_14029ca60_elem_2 layout");
}

namespace {
// Struct_14029ca60_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14029ca60_elem {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14029ca60_elem) == 0x18, "Struct_14029ca60_elem layout");
}

namespace {
// Struct_14029ca60_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14029ca60_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_14029ca60_self) == 0x28, "Struct_14029ca60_self layout");
}
extern "C" void BSTScatterTableKernel_NoOpFunctor_9d040(void*, void*);  // 14029d040
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_14029ca60(Struct_14029ca60_self* self) {
    Struct_14029ca60_elem* elem = (Struct_14029ca60_elem*)self->unk20;  // src: GUESS (medium) element array base
    if (elem) {
        int count = self->unk04;  // src: GUESS (medium) element count
        if (count) {
            do {
                --count;
                // Each 0x18-byte record owns a pointer at +0x10; release it and clear the slot.
                if (elem->unk10) {
                    BSTScatterTableKernel_NoOpFunctor_9d040(elem, ((Struct_14029ca60_elem_2*)elem)->unk04);
                    elem->unk10 = 0;
                }
                ++elem;
            } while (count);
            elem = (Struct_14029ca60_elem*)self->unk20;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(elem, false);
        *(unsigned long long*)&self->unk04 = 0;
        self->unk20 = 0;
        self->unk0C = 0;
    } else {
        *(unsigned long long*)&self->unk04 = 0;
        self->unk0C = 0;
    }
}
