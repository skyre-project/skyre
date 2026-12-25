// name: BSTArray::~BSTArray_141561d10  // src: GUESS (confidence: high) (frees the storage through BSTArrayHeapAllocator::Deallocate and sets the size to 0)
// sub_141561d10: if (*a1) { release(a1); a1->+0x10 = 0; } then ca0(a1+0x10); tail f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_141561d10(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
        }
        BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        BSTArrayHeapAllocator_dtor(self);
    } catch (...) {
        throw;
    }
}
