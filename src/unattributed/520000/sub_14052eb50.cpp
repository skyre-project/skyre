// name: ClearRefCountedArray  // src: GUESS (confidence: low) (loops over elements releasing refs via InterlockedExchangeAdd, zeroes count at +0x10, then tail-call)
#include "types/_nested.h"
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_14052eb50: release refcounted array elements, reset count, tail-call sub_140ce0f30.
#include <windows.h>
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0

extern "C" void sub_14052eb50(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    void** elements = (void**)holder->data;  // src: GUESS (medium) first element of the array
    unsigned* countPtr = &holder->size;  // src: GUESS (medium) element count at +0x10
    if (elements) {
        if (*countPtr) {
            unsigned remaining = *countPtr;  // src: GUESS (high) loop counter
            do {
                NiRefObject* obj = (NiRefObject*)*elements;  // src: GUESS (medium) refcounted element
                // release one reference; call the destructor slot when it was the last one
                if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
                    obj->DeleteThis();
                ++elements;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(holder);
        *countPtr = 0;
    }
    BSTArrayBase_dtor_e0ca0(countPtr);
    return BSTArrayHeapAllocator_dtor(holder);
}
