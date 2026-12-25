// name: ReleaseHolderResources  // src: GUESS (confidence: low) (conditionally releases *holder via ed0, zeroes +0x10, calls ca0 on sub-field, then tail-calls f30)
// sub_1407674f0: if *(a1) { ed0(a1); *(u32*)(a1+0x10)=0; } ca0(a1+0x10); return f30(a1) (tail)
#include "types/_nested.h"
#include <windows.h>
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1407674f0(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    try {
        if (holder->data) {
            // sub_140ce0ed0 is BSTArrayBase::FreeBuffer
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
