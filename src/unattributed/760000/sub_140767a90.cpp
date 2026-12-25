// name: ResetArrayAndSubobject  // src: GUESS (confidence: low) (clears a BSTArray's data-pointer-guarded helper, zeroes size, resets subobject at +0x10, then tail-c)
// sub_140767a90: if (*(void**)a1) { ed0(a1); *(int*)(a1+0x10)=0; ca0(a1+0x10); } else { ca0(a1+0x10); } tail-call f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder /* src: GUESS (low) */);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_140767a90(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        // Non-empty array: run the first helper on the array, then clear the size field.
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
    } catch (...) {
        throw;
    }
    return BSTArrayHeapAllocator_dtor();
}
