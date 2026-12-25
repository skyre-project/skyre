// name: ReleaseHolderAndDestroySubObject  // src: GUESS (confidence: low) (gated cleanup of first slot, zeroes +0x10 sub-object, then tail-jumps to a base cleanup routine)
// sub_1409148d0: if *(a1) { sub_140ce0ed0(a1); a1->[+0x10]=0; } then sub_140ce0ca0(a1+0x10); tail-jump sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// holder: first slot is a pointer that gates the cleanup path; +0x10 is a sub-object
extern "C" void sub_1409148d0(clib::BSTArray<void>* holder /* src: GUESS (low) */) {
    try {
        if (holder->data) {
            BSTArrayHeapAllocator_Deallocate(holder);
            holder->size = 0;
            BSTArrayBase_dtor_e0ca0(&holder->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&holder->size);
        }
        BSTArrayHeapAllocator_dtor(holder);
    } catch (...) {
        throw;
    }
}
