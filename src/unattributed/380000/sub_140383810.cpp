// name: BSTArray::Destroy  // src: GUESS (confidence: medium) (destroys each 8-byte element, frees storage, zeroes count at +0x10, then base teardown; called from )
// Drains a pointer array (count at +0x10): per-entry destroy via sub_140eb1100, free storage, reset count, then base teardown.
#include "types/_nested.h"

// Opaque_140383810_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140383810_arr;
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* p);  // 140ce0f30
extern "C" void BSFixedString_Release(void* elem);  // 140eb1100

extern "C" void sub_140383810(Opaque_140383810_arr* arr /* src: GUESS (medium) */) {
    clib::BSTArray<void>* base = (clib::BSTArray<void>*)arr;  // src: GUESS (medium)
    unsigned int* cnt = &base->size;  // src: GUESS (medium)
    try {
        char* elem = (char*)base->data;  // src: GUESS (medium)
        if (elem) {
            if (*cnt) {
                unsigned long long n = *cnt;  // src: GUESS (low)
                do {
                    BSFixedString_Release(elem);
                    elem += 8;
                    --n;
                } while (n);
            }
            BSTArrayHeapAllocator_Deallocate(arr);
            *cnt = 0;
        }
        BSTArrayBase_dtor_e0ca0(cnt);
    } catch (...) { throw; }
    BSTArrayHeapAllocator_dtor(arr);
}
