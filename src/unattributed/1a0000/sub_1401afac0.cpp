// name: ObjectWithArray_ScalarDtor  // src: GUESS (confidence: low) (tears down the array at +0x0 and sub-object at +0x10, then tail-calls f30self, a destructor-plus-fre)
// sub_1401afac0: conditional teardown of object at a1 (ed0 if *a1 set, zero +0x10, ca0 on +0x10), then tail-call f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1401afac0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            int* allocatorField = (int*)((char*)self + 0x10);  // src: GUESS (low)
            *allocatorField = 0;
            BSTArrayBase_dtor_e0ca0(allocatorField);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(self);
}
