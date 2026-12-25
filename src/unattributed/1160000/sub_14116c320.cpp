// name: ReleaseArrayAndMember  // src: GUESS (confidence: low) (frees the array at offset 0 if allocated, zeroes its count, then runs member cleanup at +0x10 and a )
// sub_14116c320: if *(void**)a1 != 0 { ed0(a1); *(int*)(a1+0x10) = 0; } ca0(a1+0x10); tail f30(a1)
#include "types/_nested.h"
#include <windows.h>

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14116c320(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        // Free the element buffer only when one is allocated, then reset the count.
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
