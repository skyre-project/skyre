// name: ReleaseHeldObject  // src: GUESS (confidence: low) (null-checks holder, calls sub_140ce0ed0, zeroes dword at +0x10, then tail-calls sub_140ce0f30; no ca)
// sub_1409a47d0: null-checked holder teardown; zero dword at +0x10 and tail-call sub_140ce0f30.
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1409a47d0(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    try {
        if (holder->data) {
            BSTArrayHeapAllocator_Deallocate(holder);
            // dword at +0x10 is cleared only when the holder pointer was non-null
            unsigned* counter = &holder->size;  // src: GUESS (low)
            *counter = 0;
            BSTArrayBase_dtor_e0ca0(counter);
        } else {
            BSTArrayBase_dtor_e0ca0(&holder->size);
        }
        BSTArrayHeapAllocator_dtor(holder);
    } catch (...) {
        throw;
    }
}
