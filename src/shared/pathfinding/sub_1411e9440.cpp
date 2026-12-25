// name: PathingCache::Clear  // src: GUESS (confidence: low) (clears a BSTArray at offset 0, resets its count, then tears down an embedded member and calls a base)
// sub_1411e9440: if (*self) { sub_140ce0ed0(self); self->int10 = 0; } sub_140ce0ca0(&self->int10); tail sub_140ce0f30(self)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1411e9440(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
        }
        BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        return BSTArrayHeapAllocator_dtor(self);
    } catch (...) {
        throw;
    }
}
