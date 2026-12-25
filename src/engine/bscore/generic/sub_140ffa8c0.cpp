// name: BSTArrayBase::~BSTArrayBase  // src: GUESS (confidence: low) (frees held data and zeroes size, destroys subobject at +0x10, then calls a base-cleanup routine on s)
// sub_140ffa8c0: if (*a1) { sub_140ce0ed0(a1); a1->dword[0x10]=0; } sub_140ce0ca0(a1+0x10); sub_140ce0f30(a1);
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140ffa8c0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        if (self->data) {
            // BSTArrayBase::FreeBuffer: release the held buffer
            BSTArrayHeapAllocator_Deallocate(self);
            // clear the size field once the held data has been released
            self->size = 0;
        }
        // destroy the subobject at +0x10 before the base cleanup
        BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        // base-class cleanup on the whole object
        BSTArrayHeapAllocator_dtor(self);
    } catch (...) {
        throw;
    }
}
