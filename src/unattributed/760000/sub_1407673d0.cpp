// name: ReleaseArrayAndMember  // src: GUESS (confidence: low) (frees array at offset 0, destroys member at +0x10, then tail-calls a base teardown; class unknown)
// sub_1407673d0: if *(a1) release via sub_140ce0ed0 and zero a1+0x10; then sub_140ce0ca0(a1+0x10); tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1407673d0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        // free the array buffer only when it was allocated, then reset the count
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
        }
        BSTArrayBase_dtor_e0ca0((void*)((long long)self + 0x10));
        return ((long long (*)(long long))BSTArrayHeapAllocator_dtor)((long long)self);
    } catch (...) {
        throw;
    }
}
