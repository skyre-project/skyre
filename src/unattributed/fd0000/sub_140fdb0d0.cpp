// name: ClearCountedArray  // src: GUESS (confidence: medium) (destroys live 0x18-byte elements, frees storage via MemoryManager::Deallocate, zeroes count and poin)
// sub_140fdb0d0: cloned from sub_14020ade0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140fdb0d0 -- clear a counted array of 0x18-byte elements (count at +4, storage at +0x20):
// for each element with a live payload (+0x10) destroy it (sub_140fdb2b0(elem, elem+8)) and null
// it, then free the storage through the memory manager and zero the header.
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140fdb0d0_elements: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fdb0d0_elements {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long unk10;                    // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fdb0d0_elements) == 0x20, "Struct_140fdb0d0_elements layout");
}

namespace {
// Struct_140fdb0d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fdb0d0_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int count;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    long long elements;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140fdb0d0_self) == 0x28, "Struct_140fdb0d0_self layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void EmptyFunction_db2b0(void*, void*);  // 140fdb2b0
extern "C" void sub_140fdb0d0(Struct_140fdb0d0_self* self) noexcept {
    Struct_140fdb0d0_elements* elements = (Struct_140fdb0d0_elements*)self->elements;  // src: GUESS (medium) (element storage pointer at +0x20)
    s64 zero = 0;  // src: GUESS (high) (constant zero used to reset fields)
    if (elements != 0) {
        int remaining = self->capacity;  // src: GUESS (medium) (element count at +4)
        if (remaining != 0) {
            do {
                remaining = remaining - 1;
                // destroy only elements whose payload at +0x10 is live
                if (elements->unk10 != 0) {
                    EmptyFunction_db2b0(elements, &elements->mappedItem);
                    elements->unk10 = zero;
                }
                elements = (Struct_140fdb0d0_elements*)(&elements->unk18);
            } while (remaining != 0);
            elements = (Struct_140fdb0d0_elements*)self->elements;
        }
        // lazy-init of the memory manager before freeing the storage
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(elements, 0);
        *(long long*)&self->capacity = zero;
        self->elements = zero;
        self->count = zero;
        return;
    }
    *(long long*)&self->capacity = zero;
    self->count = zero;
}
