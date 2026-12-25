// name: CleanupHandleAndSubobject  // src: GUESS (confidence: low) (conditionally releases slot at self, clears +0x10, tail-calls f30; looks like a destructor-style tea)
// sub_1403eb0c0: if *(a1) then ed0(a1), zero a1+0x10, ca0(a1+0x10); else ca0(a1+0x10); tail f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1403eb0c0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        if (self->data) {
            // first slot is set: release it, then clear the field at +0x10 before the sub-call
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
