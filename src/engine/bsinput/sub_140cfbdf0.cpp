// name: BSInputDevice_Shutdown  // src: GUESS (confidence: low) (frees array at offset 0 if non-null, zeroes its size, then tears down sub-object at +0x10 and self; )
// sub_140cfbdf0: if *(a1) { ed0(a1); *(a1+0x10)=0; } ca0(a1+0x10); f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140cfbdf0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        // Release the buffer only when one is allocated.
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
