// name: ReleasePathData  // src: GUESS (confidence: low) (conditionally releases holder at self+0, zeroes size, destroys member at self+0x10, then tail-calls )
// sub_1404e74b0: if *(void**)self is set, call sub_140ce0ed0(self), zero self+0x10 and call sub_140ce0ca0(self+0x10); else just call sub_140ce0ca0(self+0x10); then tail-jump sub_140ce0f30(self).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1404e74b0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        if (self->data) {
            // free the buffer only when one is allocated
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;  // clears the field after the holder release
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
        return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
