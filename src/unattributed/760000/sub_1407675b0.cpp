// name: ArrayHolder_Destroy  // src: GUESS (confidence: low) (frees array buffer at offset 0, zeroes size, tears down member at 0x10, then tail-calls a base clean)
// sub_1407675b0: if (*(void**)a1) { sub_140ce0ed0(a1); *(int*)(a1+0x10)=0; } sub_140ce0ca0(a1+0x10); tail-call sub_140ce0f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_1407675b0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        // Free the buffer only when one is present, then reset the size.
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((void*)((__int64)self + 0x10));
        } else {
            BSTArrayBase_dtor_e0ca0((void*)((__int64)self + 0x10));
        }
        return ((__int64 (*)(__int64))BSTArrayHeapAllocator_dtor)((__int64)self);
    } catch (...) {
        throw;
    }
}
