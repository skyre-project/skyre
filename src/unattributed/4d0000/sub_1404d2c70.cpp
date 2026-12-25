// name: BSTArrayContainer::Reset  // src: GUESS (confidence: low) (frees the array buffer and zeroes size, then runs sub-cleanup on +0x10 and tail-calls a base routine)
// sub_1404d2c70: if *(void**)a1 is set, release it and zero the dword at +0x10; call sub_140ce0ca0(a1+0x10); tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1404d2c70(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        // release the buffer if one is held, then reset the trailing field before the sub-call
        if (array->data) {
            BSTArrayHeapAllocator_Deallocate(array);
            array->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)array + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)array + 0x10);
        }
    } catch (...) {
        throw;
    }
    return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(array);
}
