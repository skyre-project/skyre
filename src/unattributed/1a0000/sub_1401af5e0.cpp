// name: ReleaseArrayAndMember  // src: GUESS (confidence: low) (frees array at +0 if set, zeroes count, tears down sub-object at +0x10, then tail-calls a finalizer)
// sub_1401af5e0: if *(void**)a1 is set, call sub_140ce0ed0(a1) and zero the int at +0x10; then call sub_140ce0ca0(a1+0x10) and tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1401af5e0(clib::BSTArray<void>* array /* src: GUESS (low) */) {
    try {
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
    BSTArrayHeapAllocator_dtor(array);
}
