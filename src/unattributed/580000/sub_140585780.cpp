// name: ReleaseHolderAndClear  // src: GUESS (confidence: low) (conditionally frees holder at data pointer, clears member at +0x10, then tail-calls a finalizer on s)
// sub_140585780: if *(a1) is set, run sub_140ce0ed0, zero dword at +0x10; always clear-call sub_140ce0ca0(a1+0x10); tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_140585780(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        // Data pointer set: run the holder cleanup, then zero the dword at +0x10 before the clear call.
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0(&self->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->size);
        }
    } catch (...) {
        throw;
    }
    return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(self);
}
