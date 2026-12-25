// name: ReleaseHolderAndFinalize  // src: GUESS (confidence: low) (conditionally releases holder at +0x10, zeroes it, then tail-calls a finalizer on self)
// sub_14055c140: conditional teardown of holder at +0x10, then tail-call sub_140ce0f30(self).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14055c140(clib::BSTArray<void>* self /* src: GUESS (low) */) {
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0(&self->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->size);
        }
        BSTArrayHeapAllocator_dtor(self);
    } catch (...) {
        throw;
    }
}
