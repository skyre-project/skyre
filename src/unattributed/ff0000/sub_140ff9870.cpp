// name: ~ScopedHandleHolder  // src: GUESS (confidence: low) (releases holder at offset 0, zeroes +0x10 field, runs member cleanup, then tail-jumps to base teardo)
// sub_140ff9870: if (*a1) { sub_140ce0ed0(a1); *(u32*)(a1+0x10)=0; } sub_140ce0ca0(a1+0x10); tail-jump sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140ff9870(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    try {
        if (holder->data) {
            BSTArrayHeapAllocator_Deallocate(holder);
            holder->size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&holder->size);
        BSTArrayHeapAllocator_dtor(holder);
    } catch (...) {
        throw;
    }
}
