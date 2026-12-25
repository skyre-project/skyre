// name: BSTArray_ReleaseAndReset  // src: GUESS (confidence: low) (frees data at +0 if present, zeroes count at +0x10, then calls shared reset/finalize helpers)
// sub_140872780: conditional teardown of a1 (holder at +0): release via sub_140ce0ed0, clear +0x10, then finalize via sub_140ce0f30.
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_140872780(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        if (arr->data) {
            BSTArrayHeapAllocator_Deallocate(arr);
            int* slot = (int*)((char*)arr + 0x10);  // src: GUESS (medium) count field at +0x10
            *slot = 0;
            BSTArrayBase_dtor_e0ca0(slot);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)arr + 0x10);
        }
        BSTArrayHeapAllocator_dtor();
    } catch (...) {
        throw;
    }
}
