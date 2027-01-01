// name: MenuEntryList::Clear  // src: GUESS (confidence: low) (frees a BSTArray if its data pointer is set, zeroes its count, then tears down the trailing sub-obje)
// sub_14091c5b0: if *(void**)a1 != null, call ed0(a1) and zero int at +0x10; then ca0(a1+0x10); then f30(a1).
#include "types/_nested.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_14091c5b0(clib::BSTArray<void>* self /* src: GUESS (high) */) noexcept {
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->size);
        BSTArrayHeapAllocator_dtor(self);
    } catch (...) {
        throw;
    }
}
