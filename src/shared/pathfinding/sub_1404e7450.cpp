// name: PathBuffer::Reset  // src: GUESS (confidence: low) (frees a BSTArray at offset 0, zeroes its size, clears a sub-member at +0x10, then tail-calls a finis)
// sub_1404e7450: if (*a1) { ed0(a1); a1[0x10]=0; ca0(a1+0x10); } else ca0(a1+0x10); return f30(a1);
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1404e7450(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        // free the array buffer only if one is allocated
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
    } catch (...) {
        throw;
    }
    return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(self);
}
