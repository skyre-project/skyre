// name: ReleaseArrayAndSubobjects  // src: GUESS (confidence: low) (conditionally releases the array at offset 0, then tears down subobjects at +0x10 and the object)
// Conditional release of a holder at +0x10, then tail-call f30 on the object.
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_141250160(clib::BSTArray<void>* arr /* src: GUESS (low) */) {
    try {
        if (arr->data) {
            BSTArrayHeapAllocator_Deallocate(arr);
            arr->size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr->size);
        BSTArrayHeapAllocator_dtor(arr);
    } catch (...) {
        throw;
    }
}
