// name: ResetHeldHandle  // src: GUESS (confidence: low) (conditionally releases holder and clears +0x10 field, then tail-calls a cleanup routine)
// sub_140904300: conditional reset of holder at +0x10, then tail-call sub_140ce0f30
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_140904300(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    try {
        // Release the held object first, then clear the handle slot at +0x10.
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
    BSTArrayHeapAllocator_dtor();
}
