// name: ReleaseAndResetHandle  // src: GUESS (confidence: low) (releases self's pointer if set, zeroes the int at +0x10, then tail-calls cleanup helpers; looks like)
// sub_141250280: if (self->ptr) { sub_140ce0ed0(self); self->int10 = 0; } sub_140ce0ca0(&self->int10); tail-call sub_140ce0f30(self)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_141250280(clib::BSTArray<void>* self) {
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->size);
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(self);
}
