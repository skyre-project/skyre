// name: ResetArrayAndMember  // src: GUESS (confidence: low) (frees array data if present, zeroes size, runs cleanup on +0x10 member, then tail-calls a finalizer)
// sub_140767730: conditional release of a1 field, zero a1+0x10, then tail-call sub_140ce0f30.
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_140767730(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        if (array->data) {
            // sub_140ce0ed0 = BSTArrayBase::FreeBuffer
            BSTArrayHeapAllocator_Deallocate(array);
            array->size = 0;
            BSTArrayBase_dtor_e0ca0((void*)((__int64)array + 0x10));
        } else {
            BSTArrayBase_dtor_e0ca0((void*)((__int64)array + 0x10));
        }
    } catch (...) {
        throw;
    }
    return ((__int64 (*)(void*))BSTArrayHeapAllocator_dtor)(array);
}
