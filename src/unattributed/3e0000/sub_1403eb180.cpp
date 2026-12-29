// name: BSTArray_DestroyWithTail  // src: GUESS (confidence: low) (frees array at offset 0 if non-null, zeroes count, tears down member at +0x10, then tail-calls a bas)
// sub_1403eb180: if (*(void**)arrayObj) { sub_140ce0ed0(arrayObj); *(int*)(arrayObj+0x10)=0; } sub_140ce0ca0(arrayObj+0x10); tail-call sub_140ce0f30(arrayObj)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1403eb180(clib::BSTArray<void>* arrayObj /* src: GUESS (medium) */) {
    try {
        if (arrayObj->data) {
            BSTArrayHeapAllocator_Deallocate(arrayObj);
            arrayObj->size = 0;
            BSTArrayBase_dtor_e0ca0(&arrayObj->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&arrayObj->size);
        }
        BSTArrayHeapAllocator_dtor(arrayObj);
    } catch (...) {
        throw;
    }
}
