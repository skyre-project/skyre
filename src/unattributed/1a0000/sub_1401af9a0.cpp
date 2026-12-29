// name: ReleaseArrayAndMember  // src: GUESS (confidence: low) (frees the array at offset 0 if set, zeroes its size, then tears down the member at +0x10 before a ta)
// sub_1401af9a0: if *(void**)arrayObj is set, run sub_140ce0ed0(arrayObj), zero arrayObj+0x10, then sub_140ce0ca0(arrayObj+0x10); finally tail-call sub_140ce0f30(arrayObj).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_1401af9a0(clib::BSTArray<void>* arrayObj /* src: GUESS (medium) */) {
    try {
        if (arrayObj->data) {
            BSTArrayHeapAllocator_Deallocate(arrayObj);
            arrayObj->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)arrayObj + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)arrayObj + 0x10);
        }
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor();
}
