// name: DestroyArrayAndTrailingMember  // src: GUESS (confidence: low) (frees array storage if data is non-null, zeroes size, cleans +0x10 member, then tail-calls a finaliz)
// sub_140585720: conditional cleanup of a+0x10 then tail-call sub_140ce0f30(a)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140585720(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        if (self->data) {
            // release the array storage, then clear its size before cleaning up the trailing member at +0x10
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
