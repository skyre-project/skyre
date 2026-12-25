// name: BSTArray_Value_Destroy  // src: GUESS (confidence: medium) (loops over 12-byte Values releasing BSFixedString tags 1/2, zeroes size, then frees buffer)
// BSTArray<Value> destructor (elements are 12-byte Values; BSFixedString released for tags 1/2).
// layout: +0 data, +8 capacity, +0x10 size.
#include "types/_nested.h"
#include "pex7_common.h"
#include "skd_ints.h"

extern "C" void sub_1414dc3e0(clib::BSTArray<void>* arr) {
    unsigned* entry = (unsigned*)arr->data;  // src: GUESS (medium) first element, tag at +0
    unsigned* sizePtr = &arr->size;  // src: GUESS (medium) points at the size field (+0x10)
    if (entry) {
        if (*sizePtr) {
            u64 remaining = *sizePtr;  // src: GUESS (medium) elements left to release [retyped remaining -> u64: GUESS (confidence: low), read off the code]
            do {
                // tags 1 and 2 hold a BSFixedString that needs releasing
                if ((unsigned)(*entry - 1) <= 1) BSFixedString_Release(entry + 1);
                entry += 3;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(arr);
        *sizePtr = 0;
    }
    BSTArrayBase_dtor_e0ca0(sizePtr);
    BSTArrayHeapAllocator_dtor(arr);
}
