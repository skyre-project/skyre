// name: ReleaseHolderAndDestroyArray  // src: GUESS (confidence: low) (releases holder at +0x10, clears size, then tail-calls a finalizer on the array)
// Conditionally releases the holder at array+0x10 (and the array itself if its data is non-null), then tail-calls sub_140ce0f30(array).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14017b960(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        if (arr->data) {
            BSTArrayHeapAllocator_Deallocate(arr);
            arr->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)arr + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)arr + 0x10);
        }
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(arr);
}
