// name: ReleaseHolder  // src: GUESS (confidence: low) (releases the slot-0 object if non-null, zeroes +0x10, then tears down members and base)
// sub_140cf25d0: if (*a1) { sub_140ce0ed0(a1); a1->[+0x10]=0; } sub_140ce0ca0(a1+0x10); sub_140ce0f30(a1);
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140cf25d0(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    try {
        // Release the held object only when the first slot is non-null.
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
