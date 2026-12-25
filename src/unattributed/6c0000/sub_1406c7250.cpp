// name: BSTArray::~BSTArray_1406c7250  // src: GUESS (confidence: high) (frees the storage through BSTArrayHeapAllocator::Deallocate and sets the size to 0)
// sub_1406c7250: conditional teardown of a holder at +0 with a dword reset at +0x10, then tail call.
#include "types/_nested.h"
#include <windows.h>

extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

typedef void (*ca0_fn)(void*);

extern "C" void sub_1406c7250(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        if (self->data) {
            // frees the array buffer (known name: BSTArrayBase::FreeBuffer)
            BSTArrayHeapAllocator_Deallocate(self);
            // reset the count/size word before the +0x10 sub-object call
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
        return BSTArrayHeapAllocator_dtor();
    } catch (...) {
        throw;
    }
}
