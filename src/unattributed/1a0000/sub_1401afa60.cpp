// name: BSTArray::Reset  // src: GUESS (confidence: low) (frees the data pointer if set, zeros the count, runs +0x10 cleanup, then tail-calls a second routine)
// sub_1401afa60: if *(void**)a1 is set, release it, zero the dword at a1+0x10, then run the a1+0x10 cleanup; tail-calls sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1401afa60(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        if (self->data) {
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
