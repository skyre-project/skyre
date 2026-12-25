// name: BSTArray::~BSTArray_1411f74a0  // src: GUESS (confidence: high) (frees the storage through BSTArrayHeapAllocator::Deallocate and sets the size to 0)
// Conditionally releases a1's holder, zeroes a1+0x10, then runs two cleanup callees.
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1411f74a0(clib::BSTArray<void>* self /* src: GUESS (low) */) {
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;  // clears a field at +0x10 after release
        }
        BSTArrayBase_dtor_e0ca0(&self->size);
        BSTArrayHeapAllocator_dtor(self);
    } catch (...) {
        throw;
    }
}
