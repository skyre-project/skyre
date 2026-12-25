// name: ResetHandleHolder  // src: GUESS (confidence: low) (releases first slot if set, zeroes int at +0x10, then calls two cleanup helpers; looks like a reset/)
// sub_141202450: if *a1 set, release via sub_140ce0ed0 and zero int at +0x10; then call sub_140ce0ca0(a1+0x10) and tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
#include <windows.h>

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_141202450(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    try {
        // Holder's first slot is set: release it and clear the int at +0x10.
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
