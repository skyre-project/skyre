// name: UnattributedBSTArrayHolder::Destroy  // src: GUESS (confidence: low) (frees array data at offset 0, cleans member at +0x10, then tail-calls a generic finalizer on self)
// sub_1406601b0: if *(a1) is set, release it via sub_140ce0ed0; zero a1+0x10 and call sub_140ce0ca0(a1+0x10); then tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1406601b0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        if (self->data) {
            // sub_140ce0ed0 is BSTArrayBase::FreeBuffer: release the array storage first.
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
