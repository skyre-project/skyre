// name: clib::BSTArray::~BSTArray  // src: GUESS (confidence: low) (frees array storage at offset 0, zeroes size, destroys member at +0x10, then tail-calls a base teard)
// sub_140285590: if (*a1) { ed0(a1); a1->[0x10]=0; ca0(a1+0x10); } else ca0(a1+0x10); tail-call f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_140285590(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        // Release the array storage when it is non-null, then run the common tail.
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
        return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
