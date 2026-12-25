// name: BSTArray_Clear  // src: GUESS (confidence: low) (frees storage if data is non-null, zeroes size, then calls helpers on self+0x10 and self)
// sub_1401aee60: if *(self) { ced0(self); *(int*)(self+0x10)=0; ca0(self+0x10); } else ca0(self+0x10); return f30(self);
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_1401aee60(clib::BSTArray<void>* self) {
    try {
        // Non-empty array: release its storage first, then reset the count before the trailing call.
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
        return ((__int64 (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
