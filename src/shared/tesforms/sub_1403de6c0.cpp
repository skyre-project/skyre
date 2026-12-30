// name: ClearCountedElementArray  // src: GUESS (confidence: low) (loops 0x18-byte elements destroying payloads, frees storage via MemoryManager::Deallocate, zeroes he)
// sub_1403de6c0: cloned from sub_14020ade0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1403de6c0 -- clear a counted array of 0x18-byte elements (count at +4, storage at +0x20):
// for each element with a live payload (+0x10) destroy it (sub_1403dfa10(elem, elem+8)) and null
// it, then free the storage through the memory manager and zero the header.
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403de6c0_elements: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403de6c0_elements {
    unsigned char _pad_0[0x8];
    unsigned char entryValue[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long nullValue;                    // 10  src: GUESS (low)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403de6c0_elements) == 0x20, "Struct_1403de6c0_elements layout");
}

namespace {
// Struct_1403de6c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403de6c0_self {
    unsigned char _pad_0[0x4];
    int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int nullValue;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    long long entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403de6c0_self) == 0x28, "Struct_1403de6c0_self layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void EmptyFunction_dfa10(void*, void*);  // 1403dfa10
extern "C" void sub_1403de6c0(Struct_1403de6c0_self* self) noexcept {
    Struct_1403de6c0_elements* elements = (Struct_1403de6c0_elements*)self->entries;  // src: GUESS (medium) element storage pointer
    s64 nullValue = 0;  // src: GUESS (medium) zero constant used to clear fields
    if (elements != 0) {
        int count = self->capacity;  // src: GUESS (medium) element count
        if (count != 0) {
            do {
                count = count - 1;
                if (elements->nullValue != 0) {
                    // destroy the live payload, then clear its slot
                    EmptyFunction_dfa10(elements, &elements->entryValue);
                    elements->nullValue = nullValue;
                }
                elements = (Struct_1403de6c0_elements*)(&elements->unk18);
            } while (count != 0);
            elements = (Struct_1403de6c0_elements*)self->entries;
        }
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // free the storage through the memory manager
        MemoryManager_Instance_cbuffer.Deallocate(elements, 0);
        *(long long*)&self->capacity = nullValue;
        self->entries = nullValue;
        self->nullValue = nullValue;
        return;
    }
    *(long long*)&self->capacity = nullValue;
    self->nullValue = nullValue;
}
