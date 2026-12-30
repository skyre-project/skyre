// name: BSTSmallArray::Clear  // src: GUESS (confidence: medium) (destroys each element, frees storage via sub_140ce2900, zeroes count at +0x10, sign bit picks inline)
// sub_140544790: cloned from sub_140544820 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140544790: clear a counted pointer-array record (destroy elements, release, zero count), tail-call sub_140ce0ca0.
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
#include "types/_nested.h"

namespace {
// Struct_140544790_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140544790_rec {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    int count;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140544790_rec) == 0x18, "Struct_140544790_rec layout");
}
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void* sub_140544790(Struct_140544790_rec* rec /* src: GUESS (medium) */) {
    int header = *(int*)rec;  // src: GUESS (low) sign bit selects inline vs heap storage
    void** inlineData = &rec->entries;  // src: GUESS (medium)
    void** elems = inlineData;  // src: GUESS (medium)
    if (header >= 0)
        elems = (void**)*inlineData;
    int* count = &rec->count;  // src: GUESS (medium)
    if (elems) {
        if (header >= 0)
            inlineData = (void**)*inlineData;
        if (*count) {
            unsigned remaining = *count;  // src: GUESS (medium)
            do {
                BSFixedString_Release(inlineData);
                inlineData++;
                remaining--;
            } while (remaining);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate(rec);
        *count = 0;
    }
    return ((void* (*)(void*))BSTArrayBase_dtor_e0ca0)(count);
}
