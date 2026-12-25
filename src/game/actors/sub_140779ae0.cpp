// name: ActorArray_Destroy  // src: GUESS (confidence: low) (releases held buffer at +0, zeroes size, clears member at +0x10, then tail-calls a deallocator-like )
// sub_140779ae0: conditional release of holder at +0, reset int at +0x10, helper on +0x10, tail-call sub_140ce0f30(this)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void* sub_140779ae0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
    } catch (...) {
        throw;
    }
    return ((void* (*)(void*))BSTArrayHeapAllocator_dtor)(self);
}
