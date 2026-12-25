// name: BSTArray_Destroy  // src: GUESS (confidence: low) (frees array data if present, zeroes size, destroys member at +0x10, then tail-calls a finalizer on s)
// Conditionally tears down the object at this+0x10 and tail-calls sub_140ce0f30(this).
#include "types/_nested.h"
#include <windows.h>

extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

extern "C" long long sub_1407677f0(clib::BSTArray<void>* self) {
    try {
        if (self->data) {
            // sub_140ce0ed0 is BSTArrayBase::FreeBuffer: releases the element buffer before resetting size.
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            reinterpret_cast<void (*)(void*)>(&BSTArrayBase_dtor_e0ca0)(&self->size);
        } else {
            reinterpret_cast<void (*)(void*)>(&BSTArrayBase_dtor_e0ca0)(&self->size);
        }
        return reinterpret_cast<long long (*)(void*)>(&BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
