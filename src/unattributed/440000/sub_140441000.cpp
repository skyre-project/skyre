// name: BSTArray::Reset  // src: GUESS (confidence: low) (frees data pointer, zeroes size, resets member at +0x10, then tail-calls a finisher on the same obje)
// sub_140441000: if *(void**)a1 is set, run sub_140ce0ed0(a1) and zero the dword at a1+0x10; then sub_140ce0ca0 on a1+0x10 and tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140441000(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        // Non-null data pointer: release the storage first, then reset the count.
        if (array->data) {
            BSTArrayHeapAllocator_Deallocate(array);
            array->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)array + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)array + 0x10);
        }
        BSTArrayHeapAllocator_dtor(array);
    } catch (...) {
        throw;
    }
}
