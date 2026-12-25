// name: ClearArrayAndSubobject  // src: GUESS (confidence: low) (frees a non-null array buffer, zeroes its count, clears the member at +0x10, then calls a base routi)
// sub_1409a4770: if (*(void**)a1) { sub_140ce0ed0(a1); *(int*)(a1+0x10)=0; sub_140ce0ca0(a1+0x10); } else sub_140ce0ca0(a1+0x10); return sub_140ce0f30(a1);
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1409a4770(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        // Non-null data pointer: release the old buffer and reset the count before the second call.
        if (self->data) {
            // sub_140ce0ed0 is BSTArrayBase::FreeBuffer (known name, comment only).
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
        return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
