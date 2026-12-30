// name: BSTArray::Destroy  // src: GUESS (confidence: medium) (releases each element's held object, deallocates the array via MemoryManager, zeroes count and capac)
// sub_140640eb0: cloned from sub_1401fd7f0 (same instruction shape; address references re-pointed by shapeclone.py)
// Tears down a pointer-array container: releases each element's held object, then resets count/array fields.
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140640eb0_elementArray_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140640eb0_elementArray_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedItem[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140640eb0_elementArray_2) == 0x10, "Struct_140640eb0_elementArray_2 layout");
}

namespace {
// Struct_140640eb0_elementArray: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140640eb0_elementArray {
    unsigned char _pad_0[0x18];
    unsigned long long next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140640eb0_elementArray) == 0x20, "Struct_140640eb0_elementArray layout");
}

namespace {
// Struct_140640eb0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140640eb0_self {
    unsigned char _pad_0[0x4];
    unsigned char capacityAndFree[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140640eb0_self) == 0x8, "Struct_140640eb0_self layout");
}

extern "C" void EmptyFunction_41120(void*, void*);  // 140641120
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void sub_140640eb0(clib::BSTScatterTableBody* self) {
    Struct_140640eb0_elementArray* elementArray = (Struct_140640eb0_elementArray*)self->entries;  // src: GUESS (medium) array base read from +0x20
    if (elementArray) {
        int remaining = self->capacity;  // src: GUESS (medium) element count at +0x4
        if (remaining) {
            do {
                --remaining;
                // Release each element's held object if one is present.
                if (elementArray->next) {
                    EmptyFunction_41120(elementArray, ((Struct_140640eb0_elementArray_2*)elementArray)->mappedItem);
                    elementArray->next = 0;
                }
                ++elementArray;
            } while (remaining);
            elementArray = (Struct_140640eb0_elementArray*)self->entries;
        }
        // One-time init of the MemoryManager before the first deallocation.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(elementArray, false);
        *(uint64_t*)((Struct_140640eb0_self*)self)->capacityAndFree = 0;
        self->entries = 0;
        self->good = 0;
    } else {
        *(uint64_t*)((Struct_140640eb0_self*)self)->capacityAndFree = 0;
        self->good = 0;
    }
}
