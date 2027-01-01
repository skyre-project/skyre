// name: ReleaseHolderAndResetField  // src: GUESS (confidence: low) (conditionally tears down holder, zeroes dword at +0x10, then calls two helpers; no callers or names )
// sub_14053cf70: conditionally tears down a1's holder, zeroes the dword at a1+0x10, then calls two helpers.
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14053cf70(clib::BSTArray<void>* holder /* src: GUESS (medium) */) noexcept {
    try {
        char* resetField;  // src: GUESS (low)
        // a non-null holder buffer is freed (BSTArrayBase::FreeBuffer) before the field is cleared
        if (holder->data) {
            BSTArrayHeapAllocator_Deallocate(holder);
            resetField = (char*)&holder->size;
            *(int*)resetField = 0;
        } else {
            resetField = (char*)&holder->size;
        }
        BSTArrayBase_dtor_e0ca0(resetField);
        BSTArrayHeapAllocator_dtor(holder);
    } catch (...) {
        throw;
    }
}
