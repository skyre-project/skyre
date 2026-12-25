// name: clib::BSTArray::~BSTArray  // src: GUESS (confidence: low) (conditionally tears down array at offset 0, runs a member teardown at +0x10, then tail-calls a likel)
// sub_140cdea20: conditional teardown of holder at +0x10, then tail-call sub_140ce0f30(self).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_140cdea20(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        // Buffer is freed only when data is non-null; +0x10 teardown runs in both paths.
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
