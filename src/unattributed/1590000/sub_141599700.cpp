// name: ReleaseHeldArrayAndDestroy  // src: GUESS (confidence: low) (conditionally frees holder at +0, zeroes count, destroys +0x10 member, then tail-calls base teardown)
// sub_141599700: conditional release of holder at +0, zero +0x10, then tail-call sub_140ce0f30
#include "types/_nested.h"
typedef void (*FnPtr1)(void*);

extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

extern "C" void sub_141599700(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        if (self->data) {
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
