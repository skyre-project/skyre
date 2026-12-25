// name: ResetContainer  // src: GUESS (confidence: low) (frees held data if the data pointer is set, zeroes the count, then runs a second reset on the member)
// sub_140942660: if (*(void**)a1) { sub_140ce0ed0(a1); *(int*)(a1+0x10)=0; sub_140ce0ca0(a1+0x10); } else sub_140ce0ca0(a1+0x10); return sub_140ce0f30(a1);
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_140942660(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        // Non-empty array: release the held data first, then reset the count before the second call.
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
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
