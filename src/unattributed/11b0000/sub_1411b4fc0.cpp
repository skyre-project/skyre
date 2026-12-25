// name: DestroyArrayAndMember  // src: GUESS (confidence: low) (frees the array at offset 0 if allocated, otherwise tears down the member at +0x10, then calls a com)
// sub_1411b4fc0: if (*a1) { sub_140ce0ed0(a1); a1->[0x10]=0; } else sub_140ce0ca0(a1+0x10); sub_140ce0f30(a1);
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1411b4fc0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        if (arr->data) {
            BSTArrayHeapAllocator_Deallocate(arr);  // BSTArrayBase::FreeBuffer
            arr->size = 0;
        } else {
            BSTArrayBase_dtor_e0ca0((char*)arr + 0x10);
        }
        BSTArrayHeapAllocator_dtor(arr);
    } catch (...) {
        throw;
    }
}
