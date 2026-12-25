// name: ArrayOwner::~ArrayOwner  // src: GUESS (confidence: low) (frees array storage if non-empty, zeroes count, destroys member at +0x10, then tail-calls a base tea)
// sub_1403eb260: if *(a1) { ed0(a1); *(int*)(a1+0x10)=0; } ca0(a1+0x10); return f0f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1403eb260(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        // Non-empty array: release its storage first, then reset the count.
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
