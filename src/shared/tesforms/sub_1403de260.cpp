// name: ReleaseHeldRef  // src: GUESS (confidence: low) (Clears a holder's pointer and zeroes +0x10 when non-null, then tail-calls shared cleanup helpers; ow)
// sub_1403de260: if (*a1) { sub_140ce0ed0(a1); a1->+0x10 = 0; } sub_140ce0ca0(); tail-call sub_140ce0f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_1403de260(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    try {
        if (holder->data) {
            BSTArrayHeapAllocator_Deallocate(holder);
            holder->size = 0;
            BSTArrayBase_dtor_e0ca0();
        } else {
            BSTArrayBase_dtor_e0ca0();
        }
    } catch (...) {
        throw;
    }
    return BSTArrayHeapAllocator_dtor();
}
