// name: ReleaseEntryArray  // src: GUESS (confidence: low) (frees array at a1 if data set, zeroes size, then runs member helper at a1+0x10 and a tail call)
// sub_140767bb0: if *(a1) is set, run sub_140ce0ed0(a1), zero a1+0x10 and call the member helper; else call the member helper; then tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_140767bb0(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        if (self->data) {
            // free the entry buffer before clearing the size
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
        BSTArrayHeapAllocator_dtor();
    } catch (...) {
        throw;
    }
}
