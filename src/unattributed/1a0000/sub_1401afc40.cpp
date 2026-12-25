// name: ClearHeldObject  // src: GUESS (confidence: low) (conditionally releases the pointer at self, zeroes the +0x10 holder, then calls shared cleanup helpe)
// sub_1401afc40: conditional reset of a holder at +0x10, then tail-call sub_140ce0f30(self).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

// sub_140ce0ed0 is BSTArrayBase::FreeBuffer; it runs only when the first slot is non-null.
extern "C" void sub_1401afc40(clib::BSTArray<void>* self) {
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
    BSTArrayHeapAllocator_dtor();
}
