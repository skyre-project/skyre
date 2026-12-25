// name: ResetHolderAndSubObject  // src: GUESS (confidence: low) (frees holder at data ptr, zeroes count, clears sub-object at +0x10, then tail-calls a finalizer)
// sub_1401af0a0: if *(a1) set, release holder and clear a1+0x10; then clear-call a1+0x10 path and tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_1401af0a0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        // Non-empty array: release the holder (BSTArrayBase::FreeBuffer) and reset the count before the clear call.
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor();
}
