// name: BSTArray<void>::Destroy  // src: GUESS (confidence: low) (releases data if set, then tail-calls the free routine)
// sub_14029c7f0: if *(void**)a1 non-null { release holder a1; *(int*)(a1+0x10)=0; ca0(a1+0x10) } else ca0(a1+0x10); tail-jump f0(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// Frees the array's buffer if one is held, then runs the final free step on the array itself.
extern "C" void sub_14029c7f0(clib::BSTArray<void>* self /* src: GUESS (high) */) {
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
