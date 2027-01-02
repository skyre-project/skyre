// name: DestroyHolderAndMaybeFree  // src: GUESS (confidence: low) (conditionally releases holder, runs two cleanups, frees 0x18-byte object when flag bit 1 set, return)
// sub_14053d070: conditional holder reset, two cleanup calls, optional free with size 0x18; returns this.
#include "types/_nested.h"

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void* sub_14053d070(clib::BSTArray<void>* self /* src: GUESS (medium) */, char freeFlag /* src: GUESS (medium) */) throw(...) {
    clib::BSTArray<void>* slot = self;  // src: GUESS (medium)
    if (slot->data) {
        BSTArrayHeapAllocator_Deallocate(slot);
        self->size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&self->size);
    BSTArrayHeapAllocator_dtor(self);
    // Bit 1 of the flag requests freeing the 0x18-byte object.
    if ((freeFlag & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;
}
