// name: BGSRefAlias::ClearElementArray  // src: GUESS (confidence: low) (destroys each element's payload at +0x10, frees storage via MemoryManager, zeroes count and header)
// sub_1403a29e0: cloned from sub_14020ade0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1403a29e0 -- clear a counted array of 0x18-byte elements (count at +4, storage at +0x20):
// for each element with a live payload (+0x10) destroy it (sub_1403a2f80(elem, elem+8)) and null
// it, then free the storage through the memory manager and zero the header.
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403a29e0_elements: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403a29e0_elements {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    long long next;                    // 10  src: GUESS (medium)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403a29e0_elements) == 0x20, "Struct_1403a29e0_elements layout");
}

namespace {
// Struct_1403a29e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403a29e0_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    long long elements;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1403a29e0_self) == 0x28, "Struct_1403a29e0_self layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void EmptyFunction_a2f80(void*, void*);  // 1403a2f80
extern "C" void sub_1403a29e0(Struct_1403a29e0_self* self) noexcept {
    Struct_1403a29e0_elements* elements = (Struct_1403a29e0_elements*)self->elements;  // src: GUESS (medium) (element storage pointer at +0x20)
    s64 zero = 0;  // src: GUESS (medium) (null/zero value written back to cleared slots)
    if (elements != 0) {
        int remaining = self->capacity;  // src: GUESS (medium) (element count at +4)
        if (remaining != 0) {
            do {
                remaining = remaining - 1;
                // destroy only elements that still own a payload
                if (elements->next != 0) {
                    EmptyFunction_a2f80(elements, &elements->unk08);
                    elements->next = zero;
                }
                elements = (Struct_1403a29e0_elements*)(&elements->unk18);
            } while (remaining != 0);
            elements = (Struct_1403a29e0_elements*)self->elements;
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(elements, 0);
        *(s64*)&self->capacity = zero;  // src: GUESS (confidence: medium) (read off the code: member s64)
        self->elements = zero;
        self->unk0C = zero;
        return;
    }
    *(s64*)&self->capacity = zero;
    self->unk0C = zero;
}
