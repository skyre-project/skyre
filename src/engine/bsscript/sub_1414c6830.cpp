// name: BSScript::ArrayHolder::~ArrayHolder  // src: GUESS (confidence: low) (frees the array at offset 0 if non-null, zeroes its size, tears down member at +0x10, then calls a b)
// sub_1414c6830: if (*self) { ed0(self); *(int*)(self+0x10)=0; } ca0(self+0x10); f30(self);
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1414c6830(clib::BSTArray<void>* self) {
    try {
        // Free the element buffer only when one is allocated.
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
        }
        BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(self);
}
