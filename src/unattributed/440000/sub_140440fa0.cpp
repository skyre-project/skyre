// name: ReleaseHolderAndCleanup  // src: GUESS (confidence: low) (conditionally releases *self via holder, zeroes +0x10, calls a cleanup on that subobject, then tail-)
// sub_140440fa0: if (*a1) { ed0(a1); a1->+0x10 = 0; } ca0(a1+0x10); tail-call f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_140440fa0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            // clear the field at +0x10 after the buffer is freed
            self->size = 0;
            BSTArrayBase_dtor_e0ca0(&self->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->size);
        }
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor();
}
