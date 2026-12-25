// name: BSTArray::~BSTArray  // src: GUESS (confidence: low) (frees storage if data is set, zeroes size, runs member teardown at +0x10, then tail-calls a base tea)
// sub_140397ee0: conditional teardown of a1 (ed0 if *a1 set), reset a1+0x10, ca0(a1+0x10), tail f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// Tear down the array's storage only when it has data; the reset of the trailing member runs either way.
extern "C" void sub_140397ee0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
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
