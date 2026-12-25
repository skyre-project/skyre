// name: ReleaseHolderResources  // src: GUESS (confidence: low) (conditionally releases first pointer slot, clears +0x10 dword, calls cleanup helpers then tail-calls)
// sub_14039beb0: if *(a1) is set, call sub_140ce0ed0(a1), zero dword at a1+0x10, then sub_140ce0ca0(a1+0x10); otherwise just sub_140ce0ca0(a1+0x10); finally tail-call sub_140ce0f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_14039beb0(clib::BSTArray<void>* holder /* src: GUESS (low) */) {
    try {
        // holder's first slot is a pointer; when set, release it before clearing the dword at +0x10
        if (holder->data) {
            BSTArrayHeapAllocator_Deallocate(holder);
            holder->size = 0;
            BSTArrayBase_dtor_e0ca0(&holder->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&holder->size);
        }
        return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(holder);
    } catch (...) {
        throw;
    }
}
