// name: ResetHolderSlots  // src: GUESS (confidence: low) (releases three holder pointers at +0x30/+0x18/+0x00, zeroes paired dwords, then finalizes; owning cl)
// Resets three holder slots at +0x30/+0x18/+0x00: conditional release, zero dword, then finalize.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" __int64 sub_1401b07d0(BSTEventSource* self /* src: GUESS (medium) */) {
    try {
        // Slot 0x30: release the holder if set, then clear its dword at 0x40.
        if (self->pendingUnregisters.data) {
            BSTArrayHeapAllocator_Deallocate(&self->pendingUnregisters);
            self->pendingUnregisters.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->pendingUnregisters.size);
        BSTArrayHeapAllocator_dtor(&self->pendingUnregisters);

        // Slot 0x18: same pattern, dword at 0x28.
        if (self->pendingRegisters.data) {
            BSTArrayHeapAllocator_Deallocate(&self->pendingRegisters);
            self->pendingRegisters.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->pendingRegisters.size);
        BSTArrayHeapAllocator_dtor(&self->pendingRegisters);

        // Slot 0x00: same pattern, dword at 0x10; final finalize returns its result.
        if (self->sinks.data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->sinks.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->sinks.size);
        return ((__int64 (*)(char*))BSTArrayHeapAllocator_dtor)((char*)self);
    } catch (...) {
        throw;
    }
}
