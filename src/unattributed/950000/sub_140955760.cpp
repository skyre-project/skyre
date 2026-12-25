// name: BSTArray::Clear  // src: GUESS (confidence: low) (frees data if present, zeroes size, resets member at +0x10, then tail-calls another routine on self)
// sub_140955760: if *(void**)a1 { sub_140ce0ed0(a1); *(int*)(a1+0x10)=0; } sub_140ce0ca0(a1+0x10); tail sub_140ce0f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140955760(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        if (self->data) {
            // Release the held data before clearing the count.
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0(&self->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->size);
        }
    } catch (...) {
        throw;
    }
    return BSTArrayHeapAllocator_dtor(self);
}
