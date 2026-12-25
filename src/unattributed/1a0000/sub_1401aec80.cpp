// name: ReleaseArrayAndSubobject  // src: GUESS (confidence: low) (frees array at +0 if set, zeros size, then runs follow-up cleanup on +0x10 and tail-calls)
// sub_1401aec80: if holder at +0 is set, run sub_140ce0ed0 and zero +0x10; then run sub_140ce0ca0 on +0x10 and tail-call sub_140ce0f30.
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_1401aec80(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            // zero the size field before the follow-up call
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
        BSTArrayHeapAllocator_dtor();
    } catch (...) {
        throw;
    }
}
