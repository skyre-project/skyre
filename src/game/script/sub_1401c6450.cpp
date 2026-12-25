// name: BSTArray_ReleaseDataAndReset  // src: GUESS (confidence: low) (conditionally frees arr data, zeroes count at +0x10, then tail-calls a finalizer)
// sub_1401c6450: conditional release of slot at +0, reset dword at +0x10, then tail-call sub_140ce0f30.
#include "types/_nested.h"
#include <windows.h>

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1401c6450(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        if (arr->data) {
            // sub_140ce0ed0 is BSTArrayBase::FreeBuffer: releases the array's data buffer
            BSTArrayHeapAllocator_Deallocate(arr);
            // dword at +0x10 is reset to 0 when the data slot is released
            int* countField = (int*)&arr->size;  // src: GUESS (low)
            *countField = 0;
            BSTArrayBase_dtor_e0ca0(countField);
        } else {
            BSTArrayBase_dtor_e0ca0(&arr->size);
        }
    } catch (...) {
        throw;
    }
    return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(arr);
}
