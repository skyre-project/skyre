// name: ReleaseHolderAndReset  // src: GUESS (confidence: low) (releases *holder if set, zeroes +0x10, then runs the cleanup chain on both paths)
// sub_1412501c0: if *holder, release it and zero +0x10; then tail-call cleanup chain on holder.
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1412501c0(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    try {
        if (holder->data) {
            BSTArrayHeapAllocator_Deallocate(holder);
            // clear the +0x10 slot before running the cleanup chain
            holder->size = 0;
            BSTArrayBase_dtor_e0ca0(&holder->size);
            BSTArrayHeapAllocator_dtor(holder);
            return;
        }
        BSTArrayBase_dtor_e0ca0(&holder->size);
        BSTArrayHeapAllocator_dtor(holder);
    } catch (...) {
        throw;
    }
}
