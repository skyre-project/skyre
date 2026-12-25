// name: ReleaseHolderAndDestroy  // src: GUESS (confidence: low) (frees the holder at self if non-null, zeroes size, destroys self+0x10, then tail-calls a base cleanu)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// Conditionally releases a holder at self and resets self+0x10, then tail-calls sub_140ce0f30(self).
extern "C" __int64 sub_1401ae920(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((void*)((__int64)self + 0x10));
        } else {
            BSTArrayBase_dtor_e0ca0((void*)((__int64)self + 0x10));
        }
        return ((__int64 (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
