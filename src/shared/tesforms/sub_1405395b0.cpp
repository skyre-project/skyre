// name: ResetNestedArrayHolder  // src: GUESS (confidence: low) (conditional cleanup of data pointer, then reset of a1+0x10 sub-object, then tail-call; the shape sug)
// sub_1405395b0: if *(void**)a1 set, run sub_140ce0ed0(a1), zero a1+0x10, reset via sub_140ce0ca0(a1+0x10); else reset; then tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1405395b0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        if (arr->data) {
            BSTArrayHeapAllocator_Deallocate(arr);
            arr->size = 0;
            BSTArrayBase_dtor_e0ca0(&arr->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&arr->size);
        }
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(arr);
}
