// name: ClearAndReleaseArray  // src: GUESS (confidence: low) (frees a non-null array buffer, zeroes size, then runs two member cleanup calls)
// sub_1401af8e0: if (*a1) { ed0(a1); *(int*)(a1+0x10)=0; } ca0(a1+0x10); return f30(a1);
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1401af8e0(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        // self->data is the array buffer; a non-null buffer is released before the reset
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
