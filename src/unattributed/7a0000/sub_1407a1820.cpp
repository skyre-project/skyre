// name: BSSmallArray::Clear  // src: GUESS (confidence: medium) (releases each element then frees the buffer, zeroes the count, and uses an inline-vs-heap flag bit)
#include <stdint.h>
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
#include "types/_nested.h"

namespace {
// Struct_1407a1820_rec: the part of an object this function uses; src: SHAPE (a view, passed to methods of BSTSmallArrayHeapAllocatorCore, field names from there)
struct Struct_1407a1820_rec {
    unsigned char _pad_0[0x8];
    void* buffer;  // 08
};
static_assert(sizeof(Struct_1407a1820_rec) == 0x10, "Struct_1407a1820_rec layout");
}
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void sub_1407a1820(Struct_1407a1820_rec* rec /* src: GUESS (medium) */) {
    int flags = ((int*)rec)[0];  // src: GUESS (medium) sign bit selects the inline or heap buffer
    void** entries = &rec->buffer;  // src: GUESS (medium) buffer pointer slot at +8
    void* items = flags >= 0 ? *entries : (void*)entries;  // src: GUESS (medium) inline buffer when flag is clear
    int* countPtr = (int*)rec + 6;  // src: GUESS (medium) element count at +24
    if (items) {
        if (flags >= 0)
            entries = (void**)*entries;
        if (*countPtr) {
            unsigned long long remaining = (unsigned int)*countPtr;  // src: GUESS (low) loop counter
            do {
                BSFixedString_Release(*entries);  // release each element
                ++entries;
                --remaining;
            } while (remaining);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate(rec);
        *countPtr = 0;
    }
    BSTArrayBase_dtor_e0ca0(countPtr);
}
