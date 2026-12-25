// name: BSTArray_ClearWithSubobject  // src: GUESS (confidence: low) (frees array data if present, zeroes count, clears subobject at +0x10, then tail-calls a base reset)
// sub_1401aefe0: if (*self) { sub_140ce0ed0(self); self->i32[0x10]=0; sub_140ce0ca0(&self[0x10]); } else sub_140ce0ca0(&self[0x10]); tail sub_140ce0f30(self)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1401aefe0(clib::BSTArray<void>* self) {
    try {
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
    // final call is a tail call on the same object
    BSTArrayHeapAllocator_dtor(self);
}
