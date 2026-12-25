// name: hkArrayBase_Destruct  // src: GUESS (confidence: low) (frees data buffer if nonzero, destroys member at +0x10, then finishes self; destructor shape)
// sub_14109e0f0: if (*self) { sub_140ce0ed0(self); self->+0x10 = 0; } sub_140ce0ca0(self+0x10); sub_140ce0f30(self);
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14109e0f0(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        // free the data buffer (BSTArrayBase::FreeBuffer) only if one is allocated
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
