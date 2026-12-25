// name: NiCloningProcess::TableType<NiObject *,NiObject *>::~TableType<NiObject *,NiObject *>  // src: LE_MAP (matched by hand, confidence: medium: body, callers; NiCloningProcess::TableType<NiObject *,NiObject *>::~TableType<NiObject *,NiObject *>: frees the used entries of 0x18 bytes and the block; callers call it on the two maps of a local NiCloningProcess)
// sub_14020ade0 -- clear a counted array of 0x18-byte elements (count at +4, storage at +0x20):
// for each element with a live payload (+0x10) destroy it (sub_14020c2e0(elem, elem+8)) and null
// it, then free the storage through the memory manager and zero the header.
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14020ade0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020ade0_elem {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    long long unk10;                    // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14020ade0_elem) == 0x20, "Struct_14020ade0_elem layout");
}

namespace {
// Struct_14020ade0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14020ade0_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    long long unk20;  // 20
};
static_assert(sizeof(Struct_14020ade0_self) == 0x28, "Struct_14020ade0_self layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void EmptyFunction_0c2e0(void*, void*);  // 14020c2e0
extern "C" void sub_14020ade0(Struct_14020ade0_self* self) noexcept {
    Struct_14020ade0_elem* elem = (Struct_14020ade0_elem*)self->unk20;  // src: GUESS (medium) current element / storage base
    s64 zero = 0;  // src: GUESS (high) null value written back into cleared slots
    if (elem != 0) {
        int remaining = self->unk04;  // src: GUESS (medium) element count
        if (remaining != 0) {
            do {
                remaining = remaining - 1;
                if (elem->unk10 != 0) {
                    // destroy the payload, then null the slot so it is not destroyed twice
                    EmptyFunction_0c2e0(elem, &elem->unk08);
                    elem->unk10 = zero;
                }
                elem = (Struct_14020ade0_elem*)(&elem->unk18);
            } while (remaining != 0);
            elem = (Struct_14020ade0_elem*)self->unk20;
        }
        // lazily initialise the memory manager handle before freeing the storage
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(elem, 0);  // Deallocate(manager, storage, 0)
        *(long long*)&self->unk04 = zero;
        self->unk20 = zero;
        self->unk0C = zero;
        return;
    }
    *(long long*)&self->unk04 = zero;
    self->unk0C = zero;
}
