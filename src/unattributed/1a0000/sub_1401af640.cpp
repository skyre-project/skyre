// name: ReleaseHandleAndCleanup  // src: GUESS (confidence: low) (releases holder at *self if set, clears +0x10 member, then tail-calls a cleanup routine; no callers )
// sub_1401af640: if *(a1) set, release via sub_140ce0ed0 and zero a1+0x10; always clear-call a1+0x10, then tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer (known name)
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1401af640(clib::BSTArray<void>* self /* src: GUESS (low) */) {
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0(&self->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->size);
        }
        return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
