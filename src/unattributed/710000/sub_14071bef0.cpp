// name: HeldObjectHolder::Release  // src: GUESS (confidence: low) (releases held pointer if set, zeroes slot at +0x10, then runs cleanup callees; likely a destructor o)
// sub_14071bef0: if (*a1) { sub_140ce0ed0(a1); a1->[0x10]=0; } sub_140ce0ca0(&a1->[0x10]); sub_140ce0f30(a1);
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// Releases the held object if present, then clears the slot at +0x10 before the final call.
extern "C" void sub_14071bef0(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    try {
        if (holder->data) {
            BSTArrayHeapAllocator_Deallocate(holder);
            holder->size = 0;
            BSTArrayBase_dtor_e0ca0(&holder->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&holder->size);
        }
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(holder);
}
