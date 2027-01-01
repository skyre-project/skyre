// name: BSTArray::~BSTArray_1408ef5e0  // src: GUESS (confidence: high) (frees the storage through BSTArrayHeapAllocator::Deallocate and sets the size to 0)
// sub_1408ef5e0: if (*self) { sub_140ce0ed0(self); *(int*)(self+0x10)=0; } sub_140ce0ca0(self+0x10); sub_140ce0f30(self);
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1408ef5e0(clib::BSTArray<void>* self) noexcept {
    try {
        // Release the held pointer and clear the int at +0x10 only when it is set.
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->size);
        BSTArrayHeapAllocator_dtor(self);
    } catch (...) {
        throw;
    }
}
