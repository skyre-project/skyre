// name: ReleaseHolderAndReset  // src: GUESS (confidence: low) (tests holder's first slot, clears +0x10 field, calls two helpers, tail-calls a cleanup routine)
// sub_14053cdc0: if (*a1) { sub_140ce0ed0(a1); a1[+0x10]=0; } sub_140ce0ca0(a1+0x10); tail-call sub_140ce0f30(a1)
#include "types/_nested.h"
#include <windows.h>

typedef void (*fn_ptr_1arg)(void*);
typedef long long (*fn_ret_1arg)(void*);

extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

// holder's first slot is tested for non-null; the field at +0x10 is cleared when it is set
extern "C" long long sub_14053cdc0(clib::BSTArray<void>* holder /* src: GUESS (low) */) {
    try {
        if (holder->data) {
            BSTArrayHeapAllocator_Deallocate(holder);
            holder->size = 0;
            BSTArrayBase_dtor_e0ca0(&holder->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&holder->size);
        }
        return ((fn_ret_1arg)BSTArrayHeapAllocator_dtor)(holder);
    } catch (...) {
        throw;
    }
}
