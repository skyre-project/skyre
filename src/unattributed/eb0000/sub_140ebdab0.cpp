// name: BSTArray_Clear  // src: GUESS (confidence: low) (frees data pointer if set, zeroes count at +0x10, then tears down embedded member and base)
// sub_140ebdab0: if (*a1) { sub_140ce0ed0(a1); a1[+0x10]=0; } sub_140ce0ca0(a1+0x10); sub_140ce0f30(a1);
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// Clears the array: frees storage when allocated, then resets the count and the embedded member.
extern "C" void sub_140ebdab0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        if (arr->data) {
            BSTArrayHeapAllocator_Deallocate(arr);
            arr->size = 0;
        }
        BSTArrayBase_dtor_e0ca0((char*)arr + 0x10);
        BSTArrayHeapAllocator_dtor(arr);
    } catch (...) {
        throw;
    }
}
