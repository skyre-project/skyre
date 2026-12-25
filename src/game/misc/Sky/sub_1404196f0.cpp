// name: Sky::~Sky  // src: GUESS (confidence: low) (frees an array at offset 0, then destroys a member at +0x10 and tail-calls a delete-like routine)
// sub_1404196f0: if (*(void**)a1) { sub_140ce0ed0(a1); *(int*)(a1+0x10)=0; sub_140ce0ca0(a1+0x10); } else { sub_140ce0ca0(a1+0x10); } tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1404196f0(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
        return BSTArrayHeapAllocator_dtor(self);
    } catch (...) {
        throw;
    }
}
