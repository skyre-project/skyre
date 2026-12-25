// name: ReleaseHolderAndReset  // src: GUESS (confidence: low) (conditionally releases *holder, zeroes the int at +0x10, then calls two helpers on holder and its su)
// sub_1405756d0: if (*a1) { ed0(a1); *(int*)(a1+0x10)=0; } ca0(a1+0x10); f30(a1);
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// holder's first word is a buffer pointer (BSTArrayBase::FreeBuffer when non-null); +0x10 is a size-like int.
extern "C" void sub_1405756d0(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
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
