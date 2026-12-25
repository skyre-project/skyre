// name: ResetHolderArray  // src: GUESS (confidence: low) (conditionally releases holder at data pointer, zeroes count, calls +0x10 hook, then tail-calls sub_1)
// sub_1402f7e10: conditional reset of holder at +0x10, then tail-call sub_140ce0f30(this)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_1402f7e10(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        // Non-empty array: release the holder, clear the count, then run the +0x10 hook.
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
