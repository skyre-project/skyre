// name: BSTArray_Destroy  // src: GUESS (confidence: low) (frees array if data non-null, zeroes size, destructs member at +0x10, then tail-calls base cleanup)
// sub_1401afbe0: if *(self) { ed0(self); self->int10 = 0; } ca0(self+0x10); tail-call f30(self)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1401afbe0(clib::BSTArray<void>* self) {
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0(&self->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->size);
        }
    } catch (...) {
        throw;
    }
    return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(self);
}
