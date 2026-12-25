// name: ClearArrayAndDestroyMember  // src: GUESS (confidence: low) (frees array if data set, zeroes count, destroys subobject at +0x10, tail-calls base cleanup; looks l)
// sub_140fe41d0: if *(a1) set, release via sub_140ce0ed0 and zero dword at a1+0x10; then sub_140ce0ca0(a1+0x10); tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140fe41d0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        // Free the buffer only if one is allocated; the count is reset along with it.
        if (array->data) {
            BSTArrayHeapAllocator_Deallocate(array);
            array->size = 0;
        }
        BSTArrayBase_dtor_e0ca0((char*)array + 0x10);
        BSTArrayHeapAllocator_dtor(array);
    } catch (...) {
        throw;
    }
}
