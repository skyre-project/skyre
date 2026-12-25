// name: DestroyArrayAndMember  // src: GUESS (confidence: low) (frees array data if present, zeroes size, destroys member at +0x10, then tail-jumps to base teardown)
// sub_1406ba1d0: if (*a1) { ed0(a1); a1[0x10]=0; ca0(a1+0x10); } else ca0(a1+0x10); tail-jump f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_1406ba1d0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    // Release the buffer only when one is allocated; the member at +0x10 is destroyed in both paths.
    try {
        if (array->data) {
            BSTArrayHeapAllocator_Deallocate(array);
            array->size = 0;
            BSTArrayBase_dtor_e0ca0((void*)((__int64)array + 0x10));
        } else {
            BSTArrayBase_dtor_e0ca0((void*)((__int64)array + 0x10));
        }
    } catch (...) {
        throw;
    }
    return ((__int64 (*)(__int64))BSTArrayHeapAllocator_dtor)((__int64)array);
}
