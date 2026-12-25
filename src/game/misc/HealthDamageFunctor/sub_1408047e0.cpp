// name: HealthDamageFunctor::Clear  // src: GUESS (confidence: low) (frees array at offset 0 and zeroes its count, clears member at +0x10, then tail-calls a teardown rou)
// sub_1408047e0: if *(a1) != 0 { release(a1); *(int*)(a1+0x10)=0; } clear(a1+0x10); tail-call sub_140ce0f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_1408047e0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        // Free the buffer only if one is allocated, then reset the count.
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
    BSTArrayHeapAllocator_dtor();
}
