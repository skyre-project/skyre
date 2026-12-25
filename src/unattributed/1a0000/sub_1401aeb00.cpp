// name: ResetHolder  // src: GUESS (confidence: low) (conditionally releases *holder, zeroes dword at +0x10, then tail-calls a follow-up routine on the sa)
// sub_1401aeb00: conditional holder release, clear dword at +0x10, tail-call sub_140ce0f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1401aeb00(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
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
    return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(holder);
}
