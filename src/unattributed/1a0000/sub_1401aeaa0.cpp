// name: BSTSmallArray::~BSTSmallArray  // src: GUESS (confidence: medium) (frees an owned heap buffer, resets size, tears down inline storage at +0x10, then tail-calls a final)
// sub_1401aeaa0: if (*(a1)) { sub_140ce0ed0(a1); a1->[0x10]=0; sub_140ce0ca0(a1+0x10); } else sub_140ce0ca0(a1+0x10); tail-call sub_140ce0f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1401aeaa0(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        // release the heap buffer if one is owned, then tear down the inline storage at +0x10
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
        return ((long long (*)(long long))BSTArrayHeapAllocator_dtor)((long long)self);
    } catch (...) {
        throw;
    }
}
