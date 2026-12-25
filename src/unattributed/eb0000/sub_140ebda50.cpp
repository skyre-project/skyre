// name: EB0000_ReleaseArrayAndDestroy  // src: GUESS (confidence: low) (frees array data if present, zeroes size, then tail-calls two cleanup helpers on self and +0x10)
// sub_140ebda50: conditional release of holder at +0x10 then tail-chain to sub_140ce0f30(self)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140ebda50(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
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
