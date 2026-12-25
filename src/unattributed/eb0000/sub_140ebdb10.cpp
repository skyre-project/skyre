// name: ReleaseArrayAndSubobjects  // src: GUESS (confidence: low) (conditionally releases holder when data is set, zeroes size, then runs cleanup on +0x10 and self, li)
// sub_140ebdb10: conditional release of a1's holder, reset +0x10, then cleanup calls on a1+0x10 and a1.
#include "types/_nested.h"
#include <windows.h>

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140ebdb10(clib::BSTArray<void>* arr /* src: GUESS (low) */) {
    try {
        // Free the backing buffer (BSTArrayBase::FreeBuffer) only when data is present.
        if (arr->data) {
            BSTArrayHeapAllocator_Deallocate(arr);
            arr->size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr->size);
        BSTArrayHeapAllocator_dtor(arr);
    } catch (...) {
        throw;
    }
}
