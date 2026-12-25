// name: TESFormHolder::Reset  // src: GUESS (confidence: low) (releases holder if non-null, zeroes dword at +0x10, then calls member cleanup and tail-calls another)
// sub_1405eaa90: if (*a1) { ed0(a1); a1->dw[4]=0; } ca0(a1+0x10); tail f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_1405eaa90(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    try {
        if (holder->data) {
            BSTArrayHeapAllocator_Deallocate(holder);
            // clear the 32-bit field at +0x10 once the holder has been released
            holder->size = 0;
            BSTArrayBase_dtor_e0ca0(&holder->size);
        } else {
            // nothing to release; only the +0x10 member cleanup runs
            BSTArrayBase_dtor_e0ca0(&holder->size);
        }
        BSTArrayHeapAllocator_dtor();
    } catch (...) {
        throw;
    }
}
