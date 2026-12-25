// name: ReleaseArrayAndMembers  // src: GUESS (confidence: low) (conditionally frees BSTArray data, zeroes size, calls member cleanup at +0x10, then tail-calls a fin)
// Conditional release of arr (if arr->data set) then tail-call sub_140ce0f30(arr).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_140767550(clib::BSTArray<void>* arr /* src: GUESS (low) */) {
    try {
        if (arr->data) {
            // Free the buffer first, then reset size; the member cleanup runs in both paths.
            BSTArrayHeapAllocator_Deallocate(arr);
            arr->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)arr + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)arr + 0x10);
        }
    } catch (...) {
        throw;
    }
    return ((__int64 (*)(__int64))BSTArrayHeapAllocator_dtor)((__int64)arr);
}
