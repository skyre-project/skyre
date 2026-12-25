// name: ReleaseNestedArray  // src: GUESS (confidence: low) (frees a pointer-guarded holder, zeroes count at +0x10, destroys sub-member, then tail-calls base tea)
// sub_1403de320: if *(void**)a1 is set, run sub_140ce0ed0(a1), clear the dword at +0x10, then run sub_140ce0ca0(a1+0x10); otherwise just run sub_140ce0ca0(a1+0x10); finally tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_1403de320(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        if (array->data) {
            BSTArrayHeapAllocator_Deallocate(array);
            array->size = 0;
            BSTArrayBase_dtor_e0ca0();
        } else {
            BSTArrayBase_dtor_e0ca0();
        }
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor();
}
