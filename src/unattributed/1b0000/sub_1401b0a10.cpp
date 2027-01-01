// name: ReleaseThreeHolderSlots  // src: GUESS (confidence: low) (three identical holder-release sequences at offsets 0x30/0x18/0x00 with flag dwords zeroed; looks li)
// sub_1401b0a10: three-slot conditional release (holder at +0x30/+0x18/+0x00, flag dword at +0x40/+0x28/+0x10).
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_1401b0a10(BSTEventSource* self /* src: GUESS (medium) */) noexcept {
    try {
        // Each slot: if the holder is set, release it and clear its flag dword; otherwise only run the flag helper.
        if (self->pendingUnregisters.data) {
            BSTArrayHeapAllocator_Deallocate(&self->pendingUnregisters);
            self->pendingUnregisters.size = 0;
            BSTArrayBase_dtor_e0ca0(&self->pendingUnregisters.size);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->pendingUnregisters.size);
        }
        BSTArrayHeapAllocator_dtor(&self->pendingUnregisters);

        if (self->pendingRegisters.data) {
            BSTArrayHeapAllocator_Deallocate(&self->pendingRegisters);
            self->pendingRegisters.size = 0;
            BSTArrayBase_dtor_e0ca0(&self->pendingRegisters.size);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->pendingRegisters.size);
        }
        BSTArrayHeapAllocator_dtor(&self->pendingRegisters);

        if (self->sinks.data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->sinks.size = 0;
            BSTArrayBase_dtor_e0ca0(&self->sinks.size);
        } else {
            BSTArrayBase_dtor_e0ca0(&self->sinks.size);
        }
        BSTArrayHeapAllocator_dtor(self);
    } catch (...) {
        throw;
    }
}
