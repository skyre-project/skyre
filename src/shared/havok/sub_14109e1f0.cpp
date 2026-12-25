// name: BSTArray::~BSTArray_14109e1f0  // src: GUESS (confidence: high) (frees the storage through BSTArrayHeapAllocator::Deallocate and sets the size to 0)
// sub_14109e1f0: if (*a1) { sub_140ce0ed0(a1); a1->+0x10 = 0; } sub_140ce0ca0(a1+0x10); tail-call sub_140ce0f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14109e1f0(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    try {
        if (holder->data) {
            BSTArrayHeapAllocator_Deallocate(holder);
            // clear the 32-bit field at +0x10 once the holder is released
            holder->size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&holder->size);
        BSTArrayHeapAllocator_dtor(holder);
    } catch (...) {
        throw;
    }
}
