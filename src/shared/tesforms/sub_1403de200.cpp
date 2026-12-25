// name: ScopedHandle::Reset  // src: GUESS (confidence: low) (conditionally releases holder slot 0, zeroes +0x10 member, then tail-calls cleanup; shape only)
// sub_1403de200: if (*a1) { sub_140ce0ed0(a1); a1->[0x10]=0; } else {} sub_140ce0ca0(a1+0x10); tail sub_140ce0f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

extern "C" void sub_1403de200(clib::BSTArray<void>* holder /* src: GUESS (low) */) {
    try {
        if (holder->data) {
            BSTArrayHeapAllocator_Deallocate(holder);
            // reset the field at +0x10 only when the first slot was populated
            holder->size = 0;
            BSTArrayBase_dtor_e0ca0(&holder->size);
        } else {
            // slot 0 is empty: skip the release and only run the +0x10 cleanup
            BSTArrayBase_dtor_e0ca0(&holder->size);
        }
        BSTArrayHeapAllocator_dtor(holder);
    } catch (...) {
        throw;
    }
}
