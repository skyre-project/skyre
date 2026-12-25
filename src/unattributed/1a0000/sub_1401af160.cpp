// name: BSTArray::~BSTArray_1401af160  // src: GUESS (confidence: high) (frees the storage through BSTArrayHeapAllocator::Deallocate and sets the size to 0)
// sub_1401af160: if *(a1) != 0 { sub_140ce0ed0(a1); a1->[+0x10]=0; } sub_140ce0ca0(a1+0x10); tail-call sub_140ce0f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1401af160(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    try {
        // Reset the +0x10 slot only when the holder's first pointer is set.
        if (holder->data) {
            BSTArrayHeapAllocator_Deallocate(holder);
            holder->size = 0;
            BSTArrayBase_dtor_e0ca0(&holder->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&holder->size);
        }
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(holder);
}
