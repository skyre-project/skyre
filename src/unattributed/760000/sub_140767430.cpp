// name: BSTArray_Destroy  // src: GUESS (confidence: low) (frees the array at a1 if data is non-null, zeroes size, destroys member at +0x10, then tail-calls a )
// sub_140767430: if (*(void**)a1) { sub_140ce0ed0(a1); *(int*)(a1+0x10)=0; } sub_140ce0ca0(a1+0x10); tail-call sub_140ce0f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

// Frees the buffer if one is allocated, then destroys the trailing member at +0x10.
extern "C" void sub_140767430(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        if (array->data) {
            BSTArrayHeapAllocator_Deallocate(array);
            array->size = 0;
            BSTArrayBase_dtor_e0ca0(&array->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&array->size);
        }
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor();
}
