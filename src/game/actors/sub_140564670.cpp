// name: ReleaseHolderHandle  // src: GUESS (confidence: low) (conditionally detaches holder, zeroes slot at +0x10, then calls shared cleanup)
// sub_140564670: if *(a1) != 0 call sub_140ce0ed0(a1) and zero *(a1+0x10); then call sub_140ce0ca0(a1+0x10); tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140564670(clib::BSTArray<void>* holder /* src: GUESS (low) */) {
    try {
        // Detach the holder only when one is set; the +0x10 slot is cleared in that case.
        if (holder->data) {
            BSTArrayHeapAllocator_Deallocate(holder);
            holder->size = 0;
            BSTArrayBase_dtor_e0ca0(&holder->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&holder->size);
        }
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(holder);
}
