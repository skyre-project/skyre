// name: BSTArray::~BSTArray  // src: GUESS (confidence: low) (frees array at +0 if non-null, runs a sub-object cleanup at +0x10, then tail-calls a base routine re)
// sub_14060cf70: conditional release of holder at +0, zero int at +0x10, call ca0(+0x10), tail-call f30(self).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder /* src: GUESS (low) */);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void* sub_14060cf70(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;  // reset count only when the array held data
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
    } catch (...) {
        throw;
    }
    return ((void* (*)(void*))BSTArrayHeapAllocator_dtor)(self);
}
