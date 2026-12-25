// name: hkRefHolder::Reset  // src: GUESS (confidence: low) (releases held object if set, clears +0x10 slot, then runs member and base teardown calls)
// sub_141068d60: if (*a1) { ed0(a1); *(int*)(a1+0x10)=0; } ca0(a1+0x10); tail f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_141068d60(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    try {
        // Only tear down the held object when the first slot is set.
        if (holder->data) {
            BSTArrayHeapAllocator_Deallocate(holder);
            holder->size = 0;  // src: GUESS (low) field at +0x10 cleared
        }
        BSTArrayBase_dtor_e0ca0(&holder->size);
        BSTArrayHeapAllocator_dtor(holder);
    } catch (...) {
        throw;
    }
}
