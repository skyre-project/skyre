// name: ThreeSlotHolder::Reset  // src: GUESS (confidence: low) (releases three pointer slots and zeroes companion dwords, then runs per-slot teardown helpers)
// Tears down three pointer-holder slots at +0x30/+0x18/+0x00 (with +0x40/+0x28/+0x10 companion dwords).
#include "types/BSTEventSource.h"
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1401b22d0(BSTEventSource* self /* src: GUESS (medium) */) {
    try {
        // Slot +0x30: free its buffer if present, then reset its companion count.
        if (self->pendingUnregisters.data) {
            BSTArrayHeapAllocator_Deallocate(&self->pendingUnregisters);
            self->pendingUnregisters.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->pendingUnregisters.size);
        BSTArrayHeapAllocator_dtor(&self->pendingUnregisters);

        // Slot +0x18: same teardown pattern, companion at +0x28.
        if (self->pendingRegisters.data) {
            BSTArrayHeapAllocator_Deallocate(&self->pendingRegisters);
            self->pendingRegisters.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->pendingRegisters.size);
        BSTArrayHeapAllocator_dtor(&self->pendingRegisters);

        // Slot +0x00: same teardown pattern, companion at +0x10; last call's result is returned.
        if (self->sinks.data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->sinks.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->sinks.size);
        return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
