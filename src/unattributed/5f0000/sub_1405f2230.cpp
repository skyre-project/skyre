// name: ResetContainer  // src: GUESS (confidence: low) (frees data via ed0 when nonempty, zeroes count, runs ca0 on +0x10 member, tail-calls f30; looks like)
// sub_1405f2230: if (*(void**)a1) { ed0(a1); *(int*)(a1+0x10)=0; ca0(a1+0x10); } else ca0(a1+0x10); tail-call f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

typedef void (*ThisFn)(void*);

extern "C" void sub_1405f2230(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        // free the buffer only when one is allocated, then reset the count
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
        BSTArrayHeapAllocator_dtor(self);
    } catch (...) {
        throw;
    }
}
