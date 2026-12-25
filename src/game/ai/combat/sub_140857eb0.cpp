// name: CombatGroup::Reset  // src: GUESS (confidence: low) (frees the array at self if allocated, zeroes its count, tears down the member at +0x10, then tail-ca)
// sub_140857eb0: if (*(void**)a1) { sub_140ce0ed0(a1); *(int*)(a1+0x10)=0; } sub_140ce0ca0(a1+0x10); tail sub_140ce0f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140857eb0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        // free the buffer only when one is allocated; the count is zeroed alongside it
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(self);
}
