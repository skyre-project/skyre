// name: DestroyArrayWithTrailingMember  // src: GUESS (confidence: low) (frees array data if present, zeroes size, tears down member at +0x10, then calls a base-style teardo)
// sub_1407678b0: if (*a1) { sub_140ce0ed0(a1); a1->[0x10]=0; } sub_140ce0ca0(a1+0x10); return sub_140ce0f30(a1);
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_1407678b0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        // When the array has data, release it and clear the size before the sub-call.
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
        return ((__int64 (*)(__int64))BSTArrayHeapAllocator_dtor)((__int64)self);
    } catch (...) {
        throw;
    }
}
