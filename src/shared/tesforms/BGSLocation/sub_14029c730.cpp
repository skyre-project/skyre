// name: BGSLocation::ReleaseMembers  // src: GUESS (confidence: low) (frees array at +0x0, resets count, tears down +0x10 subobject, then tail-calls base cleanup)
// sub_14029c730: conditionally tears down holder at a1 (+0x10 reset), then tail-calls sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_14029c730(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        if (arr->data) {
            BSTArrayHeapAllocator_Deallocate(arr);
            arr->size = 0;  // reset count after teardown
            BSTArrayBase_dtor_e0ca0((char*)arr + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)arr + 0x10);
        }
    } catch (...) {
        throw;
    }
    return ((__int64 (*)(void*))BSTArrayHeapAllocator_dtor)(arr);
}
