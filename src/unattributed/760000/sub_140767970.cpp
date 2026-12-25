// name: ReleaseHeldDataAndReset  // src: GUESS (confidence: low) (conditionally frees self->data, zeroes size, calls helpers on self+0x10, then tail-calls a base rout)
// sub_140767970: if holder at a1 is set, release it and clear a1+0x10; then tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140767970(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        if (self->data) {
            // sub_140ce0ed0 is BSTArrayBase::FreeBuffer; release the buffer, then clear the count before the tail call.
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(self);
}
