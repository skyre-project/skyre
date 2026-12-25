// name: ReleaseHeldBufferAndReset  // src: GUESS (confidence: low) (frees array data at self if present, zeroes size, resets self+0x10, tail-calls base cleanup)
// sub_14098c340: conditional release of a holder at a1, reset a1+0x10, then tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_14098c340(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        // Release the held buffer only when one is present, then clear the count.
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((void*)((__int64)self + 0x10));
        } else {
            BSTArrayBase_dtor_e0ca0((void*)((__int64)self + 0x10));
        }
    } catch (...) {
        throw;
    }
    return ((__int64 (*)(__int64))BSTArrayHeapAllocator_dtor)((__int64)self);
}
