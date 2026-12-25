// name: ~BSTArrayHolder  // src: GUESS (confidence: low) (frees array storage at offset 0, clears member +0x10, then tail-calls a base teardown; destructor-li)
// sub_1409726e0: if *(this) is set, release via sub_140ce0ed0 and zero this+0x10; then clear this+0x10 via sub_140ce0ca0 and tail-jump sub_140ce0f30(this).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1409726e0(clib::BSTArray<void>* self) {
    try {
        if (self->data) {
            // Release the held array storage, then reset its size before clearing the trailing slot.
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0(&self->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->size);
        }
        BSTArrayHeapAllocator_dtor(self);
    } catch (...) {
        throw;
    }
}
