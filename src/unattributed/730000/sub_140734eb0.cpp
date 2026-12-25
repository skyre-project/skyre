// name: BSTArray::Deallocate  // src: GUESS (confidence: low) (frees data buffer when non-null, zeroes count at +0x10, then tail-calls a cleanup routine)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder /* src: GUESS (low) */);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

// Frees the data buffer if present, clears the size field, then runs the cleanup tail.
extern "C" void sub_140734eb0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        if (array->data) {
            BSTArrayHeapAllocator_Deallocate(array);
            array->size = 0;
            BSTArrayBase_dtor_e0ca0();
        } else {
            BSTArrayBase_dtor_e0ca0();
        }
    } catch (...) {
        throw;
    }
    return BSTArrayHeapAllocator_dtor();
}
