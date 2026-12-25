// name: BSTArray_Clear  // src: GUESS (confidence: low) (frees data via sub_140ce0ed0, zeroes size, cleans member at +0x10, tail-calls sub_140ce0f30)
// sub_140603530: if *(void**)self is set, call sub_140ce0ed0(self), zero self->+0x10; then call sub_140ce0ca0(&self->+0x10) and tail-jump sub_140ce0f30(self).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140603530(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        // Free the element buffer only when one is allocated.
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
        BSTArrayHeapAllocator_dtor(self);
    } catch (...) {
        throw;
    }
}
