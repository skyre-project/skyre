// name: BSScopedHandle::Destroy  // src: GUESS (confidence: low) (conditionally releases *holder, zeroes +0x10 field, then runs member cleanup and tail-calls a finali)
// sub_141250220: if *(a1) { ed0(a1); a1->+0x10 = 0 }; ca0(a1+0x10); tail-call f30(a1)
#include "types/_nested.h"
#include <windows.h>

extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

extern "C" void sub_141250220(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    typedef void (*fn1)(void*);
    try {
        // Release the held buffer only if one is set, then clear the +0x10 field.
        if (holder->data) {
            BSTArrayHeapAllocator_Deallocate(holder);
            holder->size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&holder->size);
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(holder);
}
