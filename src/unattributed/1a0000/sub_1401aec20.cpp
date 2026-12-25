// name: ReleaseHeldObjectAndCleanup  // src: GUESS (confidence: low) (conditionally releases *holder, zeroes holder+0x10, then calls two cleanup helpers; likely a destruc)
// sub_1401aec20: if *(a1) non-null, run sub_140ce0ed0(a1) and zero a1->+0x10; then call sub_140ce0ca0(a1+0x10) and tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1401aec20(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    try {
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
