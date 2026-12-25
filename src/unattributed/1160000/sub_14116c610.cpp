// name: ResetThreeHandleSlots  // src: GUESS (confidence: low) (three identical release blocks at self+0x00/0x18/0x30 with paired fields at +0x10/+0x28/+0x40, under)
// Three-slot conditional release with EH state frame (sub_14116c610).
#include "types/BSTEventSource.h"
#include <windows.h>

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// Each slot: if the handle is set, free it (BSTArrayBase::FreeBuffer) and clear its paired field, then run the two reset helpers.
extern "C" void sub_14116c610(BSTEventSource* self /* src: GUESS (high) */) {
    try {
        if (self->pendingUnregisters.data) {
            BSTArrayHeapAllocator_Deallocate(&self->pendingUnregisters);
            self->pendingUnregisters.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->pendingUnregisters.size);
        BSTArrayHeapAllocator_dtor(&self->pendingUnregisters);

        if (self->pendingRegisters.data) {
            BSTArrayHeapAllocator_Deallocate(&self->pendingRegisters);
            self->pendingRegisters.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->pendingRegisters.size);
        BSTArrayHeapAllocator_dtor(&self->pendingRegisters);

        if (self->sinks.data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->sinks.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->sinks.size);
        BSTArrayHeapAllocator_dtor(self);
    } catch (...) {
        throw;
    }
}
