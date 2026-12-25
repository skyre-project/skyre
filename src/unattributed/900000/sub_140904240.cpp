// name: ClearHeldReference  // src: GUESS (confidence: low) (releases holder if first slot is non-null, zeroes +0x10, then calls helpers; purpose unclear)
// sub_140904240: if *a1 set, call ed0(a1), zero a1+0x10; then ca0(a1+0x10); tail-call f30.
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

typedef void (*ca0_fn)(void*);

extern "C" void sub_140904240(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    try {
        // Non-null first slot means the holder is live: release it and clear the field at +0x10.
        if (holder->data) {
            BSTArrayHeapAllocator_Deallocate(holder);
            holder->size = 0;
            BSTArrayBase_dtor_e0ca0(&holder->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&holder->size);
        }
        return BSTArrayHeapAllocator_dtor();
    } catch (...) {
        throw;
    }
}
