// name: ClearHeldBufferAndReset  // src: GUESS (confidence: low) (frees array buffer when data is set, resets +0x10 sub-object, then tail-calls a teardown helper)
// sub_14091b860: conditional holder teardown on a1 (+0x10 reset), then tail call sub_140ce0f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14091b860(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    // Release the held buffer only when data is set; the +0x10 sub-object is reset either way.
    // sub_140ce0ed0 is BSTArrayBase::FreeBuffer.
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
    BSTArrayHeapAllocator_dtor(self);
}
