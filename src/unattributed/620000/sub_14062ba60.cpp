// name: ReleaseHolderAndReset  // src: GUESS (confidence: low) (conditionally releases the holder at +0, zeroes +0x10, then tail-calls a cleanup routine)
// sub_14062ba60: conditional release of a holder at +0 then reset of +0x10, then tail-call sub_140ce0f30.
#include "types/_nested.h"
#include <windows.h>

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_14062ba60(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    try {
        if (holder->data) {
            BSTArrayHeapAllocator_Deallocate(holder);  // BSTArrayBase::FreeBuffer, releases the held buffer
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
