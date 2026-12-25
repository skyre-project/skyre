// name: BSTArrayHolder::Destroy  // src: GUESS (confidence: low) (frees the array buffer at offset 0, zeroes size, tears down the sub-object at +0x10, then tail-calls)
// sub_1409a4650: if *(void**)a1 is set, release it, zero a1+0x10 and run sub_140ce0ca0 on it; else run sub_140ce0ca0; then tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1409a4650(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        if (self->data) {
            // sub_140ce0ed0 is BSTArrayBase::FreeBuffer; size is reset after the buffer is released.
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(self);
}
