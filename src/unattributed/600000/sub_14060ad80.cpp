// name: BSTArray_Destroy  // src: GUESS (confidence: low) (frees data buffer if present, zeroes count, destructs sub-object at +0x10, then tail-calls a finaliz)
// sub_14060ad80: if (*(void**)a1) { sub_140ce0ed0(a1); *(int*)(a1+0x10)=0; } sub_140ce0ca0(a1+0x10); return sub_140ce0f30(a1);
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_14060ad80(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        // when the array has data, release it and reset the count before the tail call
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
        return ((long long (*)(void*))&BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
