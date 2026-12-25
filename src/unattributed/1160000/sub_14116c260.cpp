// name: DestroyHolder  // src: GUESS (confidence: low) (releases first-slot pointer if set, clears +0x10 int, then runs member and base cleanup, a destructo)
// sub_14116c260: if (*a1) { ed0(a1); a1->dword[+0x10]=0; } ca0(a1+0x10); f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14116c260(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    try {
        // holder's first slot is a pointer; when set, release it and clear the int at +0x10
        if (holder->data) {
            BSTArrayHeapAllocator_Deallocate(holder);
            holder->size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&holder->size);
    } catch (...) {
        throw;
    }
    BSTArrayHeapAllocator_dtor(holder);
}
