// name: BSTArray_ResetWithTrailingMember  // src: GUESS (confidence: low) (frees the array at offset 0 if allocated, zeroes size, resets member at +0x10, then tail-calls a fin)
// sub_1404d2c10: if *a1 != 0 release a1 and zero a1+0x10; then reset a1+0x10 and tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1404d2c10(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        // Free the buffer only when one is allocated, then reset the size.
        if (array->data) {
            BSTArrayHeapAllocator_Deallocate(array);
            array->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)array + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)array + 0x10);
        }
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(array);
}
