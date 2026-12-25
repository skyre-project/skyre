// name: ReleaseBSTArrayMember  // src: GUESS (confidence: low) (frees data at +0, zeroes size, calls helpers at +0x10, tail-calls a teardown on arr)
// sub_1402805f0: conditional teardown of a1 (release holder at +0, zero +0x10, call helpers, tail-call sub_140ce0f30)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

typedef void (*VoidArgFn)(void*);

extern "C" void sub_1402805f0(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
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
    return BSTArrayHeapAllocator_dtor(arr);
}
