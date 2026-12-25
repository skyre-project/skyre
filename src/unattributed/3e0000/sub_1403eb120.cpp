// name: BSTArray_ReleaseAndReset  // src: GUESS (confidence: low) (frees arr->data via sub_140ce0ed0, zeroes size, calls sub_140ce0ca0 on arr+0x10, then tail-calls sub)
// sub_1403eb120: null-checked holder teardown at a1, then tail-call sub_140ce0f30.
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_1403eb120(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        if (arr->data) {
            // free the element buffer, then reset the size to zero
            BSTArrayHeapAllocator_Deallocate(arr);
            arr->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)arr + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)arr + 0x10);
        }
    } catch (...) {
        throw;
    }
    return BSTArrayHeapAllocator_dtor();
}
