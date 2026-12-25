// name: ReleaseHandleAndCleanup  // src: GUESS (confidence: low) (conditionally releases *self via sub_140ce0ed0, zeroes +0x10, finalizes self+0x10, then tail-calls s)
// sub_1409a46b0: if (*self) { sub_140ce0ed0(self); self->+0x10 = 0; } else {} then sub_140ce0ca0(self+0x10); tail-call sub_140ce0f30(self)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1409a46b0(clib::BSTArray<void>* self) {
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
