// name: IOManager_ResetHandle  // src: GUESS (confidence: low) (conditionally releases the +0 holder, zeroes and tears down +0x10, then tail-calls a teardown; reads)
// sub_140fc72b0: conditionally release holder at +0 and clear +0x10, then tear down +0x10 and tail-call sub_140ce0f30.
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder /* src: GUESS (low) */);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// The object's layout is not in IOManager.h (no members at +0 or +0x10), so it stays void**.
extern "C" void sub_140fc72b0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        if (self->data) {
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
