// name: HolderReset  // src: GUESS (confidence: low) (conditionally tears down the holder at this+0, zeroes this+0x10, then tail-calls a cleanup routine)
// sub_1401aef80: conditional holder teardown on this+0 / this+0x10, then tail-call sub_140ce0f30(this)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// Holder at +0 is torn down only when non-null; +0x10 is cleared on both paths.
extern "C" void sub_1401aef80(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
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
