// name: ClearArrayAndDestroyMembers  // src: GUESS (confidence: low) (frees array data if present, zeroes count, destroys trailing member at +0x10, then tail-calls a base)
// sub_1401af2e0: if (*(void**)self) { sub_140ce0ed0(self); self->[+0x10]=0; sub_140ce0ca0(&self->[+0x10]); } else { sub_140ce0ca0(&self->[+0x10]); } tail-call sub_140ce0f30(self)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1401af2e0(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;  // clears the count after the release call
            BSTArrayBase_dtor_e0ca0(&self->size);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->size);
        }
    } catch (...) {
        throw;
    }
    return BSTArrayHeapAllocator_dtor(self);
}
