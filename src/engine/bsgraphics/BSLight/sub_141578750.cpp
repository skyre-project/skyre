// name: BSLight::Reset  // src: GUESS (confidence: low) (tears down the first slot if live, clears +0x10, then reinitializes sub-object and base state)
// sub_141578750: if (*a1) { ed0(a1); a1[+0x10]=0; } ca0(a1+0x10); f30(a1);
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_141578750(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    try {
        // holder's first slot is a live pointer; tear it down and clear the field at +0x10
        if (holder->data) {
            BSTArrayHeapAllocator_Deallocate(holder);
            holder->size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&holder->size);
        BSTArrayHeapAllocator_dtor(holder);
    } catch (...) {
        throw;
    }
}
