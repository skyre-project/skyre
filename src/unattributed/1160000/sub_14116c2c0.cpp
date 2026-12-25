// name: ResetHeldObject  // src: GUESS (confidence: low) (releases *self if non-null, zeroes the field at +0x10, then calls two helpers on self; reads as a re)
// sub_14116c2c0: if (*self) { release(self); self->cnt = 0; } ca0(&self->cnt); tail f30(self)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// Releases the held object if one is present, clears its count at +0x10, then runs the tail cleanup.
extern "C" void sub_14116c2c0(clib::BSTArray<void>* self) {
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
