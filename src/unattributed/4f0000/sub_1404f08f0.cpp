// name: BSTArray::~BSTArray_1404f08f0  // src: GUESS (confidence: high) (frees the storage through BSTArrayHeapAllocator::Deallocate and sets the size to 0)
// sub_1404f08f0: if *(a1) { sub_140ce0ed0(a1); *(a1+0x10)=0; } sub_140ce0ca0(a1+0x10); tail sub_140ce0f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

extern "C" void sub_1404f08f0(clib::BSTArray<void>* self) {
    try {
        // Non-null first slot means the owned object must be released before the 0x10 field is cleared.
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            reinterpret_cast<void (*)(void*)>(&BSTArrayBase_dtor_e0ca0)(&self->size);
        } else {
            reinterpret_cast<void (*)(void*)>(&BSTArrayBase_dtor_e0ca0)(&self->size);
        }
        // Tail call: the final step is the shared cleanup on the same object.
        reinterpret_cast<void (*)(void*)>(&BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
