// name: PathingData_Destroy  // src: GUESS (confidence: low) (clears a BSTArray if non-empty, runs member cleanup at +0x10, then tail-calls base cleanup; looks li)
// sub_1411e9540: if (*(void**)a1) { ed0(a1); *(u32*)(a1+0x10)=0; } ca0(a1+0x10); tail f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// Clears the array's storage if it is non-empty (sub_140ce0ed0 is BSTArrayBase::FreeBuffer),
// then runs the trailing cleanup on the object.
extern "C" void sub_1411e9540(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->size);
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(self);
}
