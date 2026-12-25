// name: BSTArray::Destroy  // src: GUESS (confidence: low) (frees the data buffer, zeroes the count, destroys the member at +0x10, then tail-calls a shared fina)
// sub_1401af400: if holder->[0] set, release it and zero dword at +0x10; then tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_1401af400(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            // zeroes the field at +8 after the release
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((void*)((__int64)self + 0x10));
        } else {
            BSTArrayBase_dtor_e0ca0((void*)((__int64)self + 0x10));
        }
    } catch (...) {
        throw;
    }
    return ((__int64 (*)(void*))BSTArrayHeapAllocator_dtor)(self);
}
