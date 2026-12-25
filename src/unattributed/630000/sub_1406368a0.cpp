// name: ReleaseHolderAndReset  // src: GUESS (confidence: low) (conditionally releases holder at +0, resets fields at +0x10, then tail-calls a base routine)
// sub_1406368a0: conditional release of holder at +0, reset dword at +0x10, then tail-call sub_140ce0f30.
#include "types/_nested.h"
#include <windows.h>

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_1406368a0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        // sub_140ce0ed0 is BSTArrayBase::FreeBuffer; the size reset only runs when a buffer was held.
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
        return ((__int64 (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
