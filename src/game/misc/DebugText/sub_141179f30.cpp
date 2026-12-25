// name: DebugText::Shutdown  // src: GUESS (confidence: low) (frees a conditional array buffer, zeroes its size, then runs two cleanup calls; likely teardown)
// sub_141179f30: conditional release of self's holder at +0, zero +0x10, then tail-call sub_140ce0f30
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_141179f30(clib::BSTArray<void>* self) {
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor();
}
