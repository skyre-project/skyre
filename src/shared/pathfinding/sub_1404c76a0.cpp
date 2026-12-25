// name: NavMeshInfoMap::Clear  // src: GUESS (confidence: medium) (destroys live 0x18-byte entries, frees storage via MemoryManager, zeroes header; called from NavMesh)
// sub_1404c76a0: cloned from sub_14020ade0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1404c76a0 -- clear a counted array of 0x18-byte elements (count at +4, storage at +0x20):
// for each element with a live payload (+0x10) destroy it (sub_1404c7b90(elem, elem+8)) and null
// it, then free the storage through the memory manager and zero the header.
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404c76a0_storage: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c76a0_storage {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    long long unk10;                    // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404c76a0_storage) == 0x20, "Struct_1404c76a0_storage layout");
}

namespace {
// Struct_1404c76a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404c76a0_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    long long unk20;  // 20
};
static_assert(sizeof(Struct_1404c76a0_self) == 0x28, "Struct_1404c76a0_self layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void EmptyFunction_c7b90(void*, void*);  // 1404c7b90
extern "C" void sub_1404c76a0(Struct_1404c76a0_self* self) noexcept {
    Struct_1404c76a0_storage* storage = (Struct_1404c76a0_storage*)self->unk20;  // src: GUESS (medium) array storage pointer
    s64 zero = 0;  // src: GUESS (medium) null value written back to the header
    if (storage != 0) {
        int remaining = self->unk04;  // src: GUESS (medium) element count
        if (remaining != 0) {
            do {
                remaining = remaining - 1;
                // destroy only elements whose payload is live
                if (storage->unk10 != 0) {
                    EmptyFunction_c7b90(storage, &storage->unk08);
                    storage->unk10 = zero;
                }
                storage = (Struct_1404c76a0_storage*)(&storage->unk18);
            } while (remaining != 0);
            storage = (Struct_1404c76a0_storage*)self->unk20;
        }
        // lazy-init of the memory manager before freeing the storage
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(storage, 0);
        *(long long*)&self->unk04 = zero;
        self->unk20 = zero;
        self->unk0C = zero;
        return;
    }
    *(long long*)&self->unk04 = zero;
    self->unk0C = zero;
}
