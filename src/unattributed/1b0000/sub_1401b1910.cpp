// name: ResetHolderSlots  // src: GUESS (confidence: low) (releases three holder pointers at +0x0/+0x18/+0x30 and zeroes paired slots; owning class unknown)
// Resets three holder/slot pairs at +0x30/+0x40, +0x18/+0x28, +0x0/+0x10 (try-wrapped for EH frame).
#include "types/BSTEventSource.h"
typedef void (*fn1_t)(void*);
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

extern "C" void sub_1401b1910(BSTEventSource* self /* src: GUESS (low) */) {
    // Each pair: release the holder if it is set, zero its count slot, then reset the slot.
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
