// name: ReleaseElementArray  // src: GUESS (confidence: medium) (loops destroying 0x10-byte elements at a1[0], frees holder via sub_140ce0ed0, zeroes count at +0x10)
// sub_1405445c0: release 0x10-byte element array at a1[0] (count at +0x10), reset count, then tail-call sub_140ce0f30.
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void BSFixedString_Release(void* str);  // 140eb1100

extern "C" void sub_1405445c0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        char* elem = (char*)array->data;  // src: GUESS (medium)
        unsigned int* count = &array->size;  // src: GUESS (medium)
        if (elem) {
            if (*count) {
                unsigned long long remaining = *count;  // src: GUESS (medium)
                do {
                    // per-element destructor is sub_140eb1100 (BSFixedString::Release)
                    BSFixedString_Release(elem);
                    elem += 0x10;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(array);
            *count = 0;
        }
        BSTArrayBase_dtor_e0ca0(count);
    } catch (...) {
        throw;
    }
    return BSTArrayHeapAllocator_dtor();
}
