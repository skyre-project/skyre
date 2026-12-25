// name: HandleHolder::Release  // src: GUESS (confidence: low) (releases *holder if set, zeroes +0x10 slot, then runs a cleanup chain on holder)
// sub_140482a00: if *(a1) { sub_140ce0ed0(a1); *(u32*)(a1+0x10)=0; } ca0(a1+0x10); tail f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140482a00(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    try {
        // Release the held object only when one is set; the +0x10 slot is cleared before cleanup.
        if (holder->data) {
            BSTArrayHeapAllocator_Deallocate(holder);
            holder->size = 0;
            BSTArrayBase_dtor_e0ca0(&holder->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&holder->size);
        }
        BSTArrayHeapAllocator_dtor(holder);
    } catch (...) {
        throw;
    }
}
