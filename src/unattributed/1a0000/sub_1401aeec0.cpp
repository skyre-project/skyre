// name: ReleaseArrayAndReset  // src: GUESS (confidence: low) (frees array data if set, zeroes size, resets member at +0x10, then tail-calls a cleanup routine)
// sub_1401aeec0: if *(a1) is set, release it, zero a1+0x10 and reset slot; then tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_1401aeec0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        // data pointer is the first field; release it only when set
        if (array->data) {
            // sub_140ce0ed0 is BSTArrayBase::FreeBuffer
            BSTArrayHeapAllocator_Deallocate(array);
            array->size = 0;
            BSTArrayBase_dtor_e0ca0(&array->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&array->size);
        }
        BSTArrayHeapAllocator_dtor();
    } catch (...) {
        throw;
    }
}
