// name: BSTSmallArray_Clear  // src: GUESS (confidence: medium) (sign bit of header selects inline vs heap storage; destroys elements, releases buffer, zeroes count)
// sub_140544820: clear a counted pointer-array record (destroy elements, release, zero count), tail-call sub_140ce0ca0.
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
#include "types/_nested.h"

namespace {
// Struct_140544820_rec: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140544820_rec {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    int count;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140544820_rec) == 0x18, "Struct_140544820_rec layout");
}
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);
extern "C" void BSFixedString_Release(void* str);  // 140ce2900: BSFixedString::Release (applied per element)

extern "C" void* sub_140544820(Struct_140544820_rec* rec /* src: GUESS (medium) */) {
    int heapFlag = *(int*)rec;  // src: GUESS (low) sign bit selects inline vs heap storage
    void** slot = &rec->entries;  // src: GUESS (low)
    void** base = slot;  // src: GUESS (medium) base pointer of the element array
    if (heapFlag >= 0)
        base = (void**)*slot;
    int* countPtr = &rec->count;  // src: GUESS (medium) element count
    if (base) {
        if (heapFlag >= 0)
            slot = (void**)*slot;
        if (*countPtr) {
            unsigned remaining = *countPtr;  // src: GUESS (high) loop counter
            do {
                BSFixedString_Release(slot);
                slot++;
                remaining--;
            } while (remaining);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate(rec);
        *countPtr = 0;
    }
    return ((void* (*)(void*))BSTArrayBase_dtor_e0ca0)(countPtr);
}
