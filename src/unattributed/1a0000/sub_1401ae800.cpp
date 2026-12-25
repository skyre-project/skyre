// name: ReleaseAndReset  // src: GUESS (confidence: low) (releases held data if the pointer at offset 0 is set, zeroes size, reruns ca0 on the +0x10 member, t)
// sub_1401ae800: if (*(void**)a1) { ed0(a1); *(int*)(a1+0x10)=0; ca0(a1+0x10); } else ca0(a1+0x10); return f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1401ae800(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        if (self->data) {
            // release the held data first (BSTArrayBase::FreeBuffer), then re-run ca0 on the member at +0x10
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
    } catch (...) {
        throw;
    }
    // tail call: f30 finishes the reset on the whole object
    return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(self);
}
