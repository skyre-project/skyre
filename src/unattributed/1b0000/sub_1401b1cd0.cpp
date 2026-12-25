// name: ResetSlotPairs  // src: GUESS (confidence: low) (three identical release sequences at offsets +0x30/+0x18/+0x00 with paired dword clears; no owning c)
// sub_1401b1cd0: release three slot pairs (field at +0x30/+0x18/+0x00, dword at +0x40/+0x28/+0x10).
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1401b1cd0(BSTEventSource* self /* src: GUESS (low) */) {
    if (self->pendingUnregisters.data) {
        BSTArrayHeapAllocator_Deallocate(&self->pendingUnregisters);
        self->pendingUnregisters.size = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&self->pendingUnregisters.size);
    }
    BSTArrayHeapAllocator_dtor(&self->pendingUnregisters);

    if (self->pendingRegisters.data) {
        BSTArrayHeapAllocator_Deallocate(&self->pendingRegisters);
        self->pendingRegisters.size = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&self->pendingRegisters.size);
    }
    BSTArrayHeapAllocator_dtor(&self->pendingRegisters);

    if (self->sinks.data) {
        BSTArrayHeapAllocator_Deallocate(self);
        self->sinks.size = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&self->sinks.size);
    }
    BSTArrayHeapAllocator_dtor(self);
}
