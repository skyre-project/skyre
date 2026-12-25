// name: ReleaseHolderAndFinalize  // src: GUESS (confidence: low) (conditionally releases holder at self, zeroes self+0x10, runs cleanup, then tail-calls a common fina)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// Conditionally releases a1's holder, zeroes a1+0x10, runs the a1+0x10 cleanup, then tail-calls the common finalizer.
extern "C" void sub_140fc3fc0(clib::BSTArray<void>* self /* src: GUESS (low) */) {
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0(&self->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->size);
        }
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(self);
}
