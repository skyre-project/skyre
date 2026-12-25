// name: ReleaseArrayAndLock  // src: GUESS (confidence: low) (conditionally releases holder at +0, zeroes size, releases sub-object at +0x10, then tail-calls a fi)
// sub_1406ba2f0: conditional release of a1 (holder at +0), zero dword at +0x10, release a1+0x10, tail-call sub_140ce0f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1406ba2f0(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        if (self->data) {
            // frees the array buffer only when one is allocated (BSTArrayBase::FreeBuffer)
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
        return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
