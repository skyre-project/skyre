// name: Reset  // src: GUESS (confidence: low) (conditionally releases *self via helper, zeroes +0x10 field, then re-runs helpers; looks like a clea)
// sub_1401af040: if *(void**)a1 set, run sub_140ce0ed0(a1) and zero a1+0x10; then sub_140ce0ca0(a1+0x10) and tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder /* src: GUESS (low) */);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_1401af040(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            // clear the 32-bit field at +0x10 before re-running the helper on it
            self->size = 0;
            BSTArrayBase_dtor_e0ca0(&self->size);
            BSTArrayHeapAllocator_dtor();
            return;
        }
        BSTArrayBase_dtor_e0ca0(&self->size);
        BSTArrayHeapAllocator_dtor();
    } catch (...) {
        throw;
    }
}
