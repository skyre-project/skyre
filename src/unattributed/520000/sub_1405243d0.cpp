// name: ClearAndFreeElementArray  // src: GUESS (confidence: medium) (destroys live elements at +0x10, frees storage via MemoryManager::Deallocate, zeroes count and point)
// sub_1405243d0: cloned from sub_14020ade0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1405243d0 -- clear a counted array of 0x18-byte elements (count at +4, storage at +0x20):
// for each element with a live payload (+0x10) destroy it (sub_1405245d0(elem, elem+8)) and null
// it, then free the storage through the memory manager and zero the header.
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405243d0_elems: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405243d0_elems {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
    unsigned char nextEntry[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405243d0_elems) == 0x20, "Struct_1405243d0_elems layout");
}

namespace {
// Struct_1405243d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405243d0_self {
    unsigned char _pad_0[0x4];
    int count;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    int good;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    long long elems;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1405243d0_self) == 0x28, "Struct_1405243d0_self layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void EmptyFunction_245d0(void*, void*);  // 1405245d0
extern "C" void sub_1405243d0(Struct_1405243d0_self* self) noexcept {
    Struct_1405243d0_elems* elems = (Struct_1405243d0_elems*)self->elems;  // src: GUESS (medium) element storage pointer
    s64 zero = 0;  // src: GUESS (high) constant zero used to clear fields
    if (elems != 0) {
        int count = self->count;  // src: GUESS (medium) element count
        if (count != 0) {
            do {
                count = count - 1;
                // destroy only elements whose payload pointer is live
                if (elems->next != 0) {
                    EmptyFunction_245d0(elems, &elems->mappedItem);
                    elems->next = zero;
                }
                elems = (Struct_1405243d0_elems*)(&elems->nextEntry);
            } while (count != 0);
            elems = (Struct_1405243d0_elems*)self->elems;
        }
        // free the storage through the memory manager
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(elems, 0);
        *(long long*)&self->count = zero;
        self->elems = zero;
        self->good = zero;
        return;
    }
    *(long long*)&self->count = zero;
    self->good = zero;
}
