// name: ReleaseArrayAndSubobject  // src: GUESS (confidence: low) (frees array storage only if data is non-null, tears down +0x10 subobject in both paths, then tail-ca)
// sub_1404d2a50: conditional teardown of a holder at a1 (+0x10 sub-object), then tail-calls sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1404d2a50(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        // Release the array's storage only when it is populated; the +0x10 sub-object is torn down in both paths.
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
        BSTArrayHeapAllocator_dtor(self);
    } catch (...) {
        throw;
    }
}
