// name: Cleanup  // src: GUESS (confidence: low) (releases the array holder, zeroes its count, runs a member helper at +0x10, then tail-calls a base-s)
// sub_14086f120: if *(a1) is set, release holder a1 and zero a1+0x10; then run the a1+0x10 helper and tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_14086f120(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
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
    return ((__int64 (*)(__int64))BSTArrayHeapAllocator_dtor)((__int64)self);
}
