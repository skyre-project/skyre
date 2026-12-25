// name: BSTArray::~BSTArray  // src: GUESS (confidence: low) (releases held data, zeroes size, tears down member at +0x10, then tail-calls a whole-object teardown)
// sub_1414c67d0: if (*(void**)a1) { ed0(a1); a1->[0x10]=0; } ca0(a1+0x10); tail f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1414c67d0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        // Release the held data first when the array is populated, then reset its size.
        // sub_140ce0ed0 is BSTArrayBase::FreeBuffer (known name, comment only).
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
    // Tail call: finish teardown on the whole array.
    BSTArrayHeapAllocator_dtor(array);
}
