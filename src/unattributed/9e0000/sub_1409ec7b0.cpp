// name: ReleaseGuardedSlotPairs  // src: GUESS (confidence: low) (three repeated release sequences on self+0x30, +0x18, +0x00 with paired counters at +0x40, +0x28, +0)
// Releases three guarded slot pairs (+0x30, +0x18, +0x00) on the object at self.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1409ec7b0(BSTEventSource* self /* src: GUESS (medium) */) {
    try {
        if (self->pendingUnregisters.items) {
            BSTArrayHeapAllocator_Deallocate(&self->pendingUnregisters);
            self->pendingUnregisters.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->pendingUnregisters.size);
        BSTArrayHeapAllocator_dtor(&self->pendingUnregisters);
        if (self->pendingRegisters.items) {
            BSTArrayHeapAllocator_Deallocate(&self->pendingRegisters);
            self->pendingRegisters.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->pendingRegisters.size);
        BSTArrayHeapAllocator_dtor(&self->pendingRegisters);
        if (self->sinks.items) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->sinks.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->sinks.size);
        BSTArrayHeapAllocator_dtor(self);
    } catch (...) {
        throw;
    }
}
