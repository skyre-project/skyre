// name: ReleaseHeldResource  // src: GUESS (confidence: low) (conditionally releases *self via ed0, zeroes self+0x10, calls ca0, then tail-calls f30)
// sub_1402f7d50: if (*self) { ed0(self); self->+0x10 = 0; ca0(&self->+0x10); } else ca0(&self->+0x10); tail f30(self)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1402f7d50(clib::BSTArray<void>* self) {
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0(&self->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->size);
        }
        // Tail call: the callee's result is discarded, so this is the function's last action.
        BSTArrayHeapAllocator_dtor(self);
    } catch (...) {
        throw;
    }
}
