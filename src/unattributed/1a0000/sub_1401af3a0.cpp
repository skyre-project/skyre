// name: ReleaseHeldHandle  // src: GUESS (confidence: low) (checks first slot, releases it via sub_140ce0ed0, zeroes +0x10, then tail-calls cleanup helpers)
// sub_1401af3a0: if (*a1) { sub_140ce0ed0(a1); a1[+0x10]=0; } sub_140ce0ca0(a1+0x10); tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

// Object is a pointer-holder; the first slot is checked and released before the +0x10 field is reset.
extern "C" void sub_1401af3a0(clib::BSTArray<void>* self /* src: GUESS (low) */) {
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
