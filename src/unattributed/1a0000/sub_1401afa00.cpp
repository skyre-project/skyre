// name: HeldObjectHolder::ResetAndDestroy  // src: GUESS (confidence: low) (conditionally tears down holder when first slot is non-null, zeroes +0x10, then tail-calls sub_140ce)
// sub_1401afa00: conditional holder teardown on a1, then tail-call sub_140ce0f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1401afa00(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    try {
        // Tear down the held object only if the first slot is non-null.
        if (holder->data) {
            // Known callee name (comment only): BSTArrayBase::FreeBuffer
            BSTArrayHeapAllocator_Deallocate(holder);
            holder->size = 0;
            BSTArrayBase_dtor_e0ca0(&holder->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&holder->size);
        }
        return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(holder);
    } catch (...) {
        throw;
    }
}
