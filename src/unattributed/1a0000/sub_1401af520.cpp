// name: ReleaseHandleHolder  // src: GUESS (confidence: low) (conditionally releases holder[0], zeroes +0x10, then tail-calls a cleanup routine returning void)
// sub_1401af520: if (*(void**)a1) { sub_140ce0ed0(a1); *(int*)(a1+0x10)=0; } sub_140ce0ca0(a1+0x10); tail-call sub_140ce0f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void* sub_1401af520(clib::BSTArray<void>* holder /* src: GUESS (medium) */) {
    try {
        // Release the held handle only if one is present, then clear the count at +0x10.
        if (holder->data) {
            BSTArrayHeapAllocator_Deallocate(holder);
            holder->size = 0;
            BSTArrayBase_dtor_e0ca0(&holder->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&holder->size);
        }
        return ((void* (*)(void*))BSTArrayHeapAllocator_dtor)(holder);
    } catch (...) {
        throw;
    }
}
