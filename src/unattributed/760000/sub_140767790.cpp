// name: ResetHolderAndFinalize  // src: GUESS (confidence: low) (conditionally tears down *holder, zeroes int at +0x10, then tail-calls a finalizer; no caller or cla)
// sub_140767790: conditional teardown of holder at a1 (+0x10 int reset), then tail-call sub_140ce0f30.
#include "types/_nested.h"
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_140767790(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    try {
        if (holder->data) {
            BSTArrayHeapAllocator_Deallocate(holder);
            holder->size = 0;
            BSTArrayBase_dtor_e0ca0(&holder->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&holder->size);
        }
    } catch (...) {
        throw;
    }
    return ((__int64 (*)(void*))BSTArrayHeapAllocator_dtor)(holder);
}
