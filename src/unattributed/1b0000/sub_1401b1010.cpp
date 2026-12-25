// name: ResetThreeHolderSlots  // src: GUESS (confidence: low) (releases holders at +0x30, +0x18, +0x0 in turn, clearing paired +0x40/+0x28/+0x10 fields; owner clas)
// sub_1401b1010: three-slot lazy-holder teardown (release/reset at +0x30/+0x18/+0x0), EH-framed
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// Releases the three holder slots at +0x30, +0x18 and +0x0 in turn.
extern "C" long long sub_1401b1010(BSTEventSource* self /* src: GUESS (medium) */) {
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
        return ((long long (*)(void*))&BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
