// name: CleanupAndDestroyHolder  // src: GUESS (confidence: low) (releases *self if set, zeroes self+0x10, runs member cleanup at +0x10, then tail-calls a base cleanu)
// sub_140cf2460: if (*self) { ce0ed0(self); self->+0x10 = 0; } ce0ca0(self+0x10); tail-jump ce0f30(self)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140cf2460(clib::BSTArray<void>* self) {
    // try/catch with rethrow is kept as-is; it shapes the generated unwind code.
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
