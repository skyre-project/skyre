// name: BSTArray::~BSTArray  // src: GUESS (confidence: high) (Frees the heap block, zeroes the size, runs both base destructors; used as element destructor of an array table)
// sub_140734db0: if (*(void**)a1) { sub_140ce0ed0(a1); *(int*)(a1+0x10)=0; sub_140ce0ca0(a1+0x10); } else sub_140ce0ca0(a1+0x10); return sub_140ce0f30(a1);
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_140734db0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        // A non-null data pointer means the array holds allocated storage that must be released first.
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0(&self->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->size);
        }
        return ((__int64 (*)(__int64))BSTArrayHeapAllocator_dtor)((__int64)self);
    } catch (...) {
        throw;
    }
}
