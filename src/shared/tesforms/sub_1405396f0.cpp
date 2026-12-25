// name: BSTArray_ClearElements  // src: GUESS (confidence: low) (destroys elements with live payloads, frees storage via MemoryManager::Deallocate, zeroes count and )
// sub_1405396f0: cloned from sub_14020ade0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1405396f0 -- clear a counted array of 0x18-byte elements (count at +4, storage at +0x20):
// for each element with a live payload (+0x10) destroy it (sub_140539a00(elem, elem+8)) and null
// it, then free the storage through the memory manager and zero the header.
#include "types/_nested.h"
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405396f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405396f0_self {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405396f0_self) == 0x8, "Struct_1405396f0_self layout");
}

namespace {
// Struct_1405396f0_elements: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405396f0_elements {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    long long unk10;                    // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405396f0_elements) == 0x20, "Struct_1405396f0_elements layout");
}
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void EmptyFunction_39a00(void*, void*);  // 140539a00
extern "C" void sub_1405396f0(clib::BSTScatterTableBody* self) noexcept {
    Struct_1405396f0_elements* elements = (Struct_1405396f0_elements*)self->entries;  // src: GUESS (medium) (storage pointer at +0x20)
    s64 zero = 0;  // src: GUESS (high) (constant zero written back to header)
    if (elements != 0) {
        int count = self->capacity;  // src: GUESS (medium) (element count at +4)
        if (count != 0) {
            do {
                count = count - 1;
                // element has a live payload at +0x10: destroy it and clear the slot
                if (elements->unk10 != 0) {
                    EmptyFunction_39a00(elements, &elements->unk08);
                    elements->unk10 = zero;
                }
                elements = (Struct_1405396f0_elements*)(&elements->unk18);
            } while (count != 0);
            elements = (Struct_1405396f0_elements*)self->entries;
        }
        // one-time init guard for the memory manager heap
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager::Deallocate(heap, storage, 0): frees the element storage
        MemoryManager_Instance_cbuffer.Deallocate(elements, 0);
        *(long long*)((Struct_1405396f0_self*)self)->unk04 = zero;
        *(long long*)&self->entries = zero;
        self->good = (int)zero;
        return;
    }
    *(long long*)((Struct_1405396f0_self*)self)->unk04 = zero;
    self->good = (int)zero;
}
