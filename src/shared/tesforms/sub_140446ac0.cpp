// name: ResetArrayAndSubobject  // src: GUESS (confidence: low) (frees array data if present, zeroes size, then tears down member at +0x10, tail-calls cleanup)
// sub_140446ac0: if (*(void**)a1) { sub_140ce0ed0(a1); *(int*)(a1+0x10)=0; } ; sub_140ce0ca0(a1+0x10); tail sub_140ce0f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_140446ac0(clib::BSTArray<void>* arr /* src: GUESS (high) */) {
    // Release the buffer only when one is allocated, then reset size and tear down the trailing member.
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
    BSTArrayHeapAllocator_dtor();
}
