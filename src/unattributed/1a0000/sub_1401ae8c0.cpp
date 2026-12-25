// name: ResetAndReinit  // src: GUESS (confidence: low) (conditionally releases holder via ed0, zeroes +0x10 sub-object, reinitializes it via ca0, then retur)
// sub_1401ae8c0: if (*(a1)) { ed0(a1); *(int*)(a1+0x10)=0; ca0(a1+0x10); } else { ca0(a1+0x10); } return f30(a1);
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1401ae8c0(clib::BSTArray<void>* holder /* src: GUESS (low) */) {
    try {
        if (holder->data) {
            // sub_140ce0ed0 is BSTArrayBase::FreeBuffer: releases the held buffer first
            BSTArrayHeapAllocator_Deallocate(holder);
            // +0x10: sub-object reset before re-init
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
