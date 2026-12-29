// name: BSTArray<BGSHeadPart *,BSTArrayHeapAllocator>::~BSTArray  // src: GUESS (confidence: medium) (frees buffer, destroys array base and allocator; element destructor of RaceSexMenu headPartsByType)
// sub_140390cf0: conditional reset of a1+0x10 then tail-call sub_140ce0f30(a1)
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_140390cf0(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        // Non-empty array: release the buffer first, then clear the size field.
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
    BSTArrayHeapAllocator_dtor(self);
}
