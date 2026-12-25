// name: BSTArray_ReleaseAndDestroy  // src: GUESS (confidence: low) (frees the array buffer at offset 0, zeroes size, destroys the member at +0x10, then tail-calls a fin)
// sub_1401af940: if *(a1) is set, release it and zero a1+0x10; then tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_1401af940(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        // Free the buffer only when one is allocated; the size is cleared with it.
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);  // BSTArrayBase::FreeBuffer
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
        return ((__int64 (*)(__int64))BSTArrayHeapAllocator_dtor)((__int64)self);
    } catch (...) {
        throw;
    }
}
