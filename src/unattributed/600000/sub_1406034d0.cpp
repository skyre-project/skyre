// name: ClearArrayAndSubobject  // src: GUESS (confidence: low) (frees the array at offset 0 if allocated, zeroes size, cleans up embedded sub-object at +0x10, then )
// sub_1406034d0: if (*this) { ed0(this); this->+0x10 = 0; ca0(this+0x10); } else ca0(this+0x10); f30(this)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1406034d0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            // +0x10 is an embedded sub-object that gets its own cleanup call
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
        BSTArrayHeapAllocator_dtor(self);
    } catch (...) {
        throw;
    }
}
