// name: ReleaseHeldPointerAndReset  // src: GUESS (confidence: low) (releases the pointer at holder via a callee, zeroes field +0x10, then runs two cleanup callees; unat)
// sub_1401aebc0: if (*a1) { sub_140ce0ed0(a1); *(int*)(a1+0x10)=0; } sub_140ce0ca0(a1+0x10); tail sub_140ce0f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1401aebc0(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    try {
        if (holder->data) {
            // sub_140ce0ed0 is BSTArrayBase::FreeBuffer (known name, comment only)
            BSTArrayHeapAllocator_Deallocate(holder);
            int* slot = (int*)&holder->size;  // src: GUESS (medium) field at +0x10 cleared when first pointer is set
            *slot = 0;
            BSTArrayBase_dtor_e0ca0(slot);
        } else {
            BSTArrayBase_dtor_e0ca0(&holder->size);
        }
        BSTArrayHeapAllocator_dtor(holder);
    } catch (...) {
        throw;
    }
}
