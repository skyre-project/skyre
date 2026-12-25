// name: BSTArray_Clear  // src: GUESS (confidence: low) (frees data pointer if set, zeroes size, then destroys sub-member at +0x10 and tail-calls a base rout)
// sub_141007910: if (*(void**)self) { ed0(self); self->+0x10 = 0; } ca0(self+0x10); tail f30(self)
#include "types/_nested.h"
#include <windows.h>

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_141007910(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        if (self->data) {
            // release the allocated storage, then clear the array size
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
            BSTArrayHeapAllocator_dtor(self);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
            BSTArrayHeapAllocator_dtor(self);
        }
    } catch (...) {
        throw;
    }
}
