// name: ReleaseThreeSlotHandles  // src: GUESS (confidence: low) (three slots at self+0x00/0x18/0x30 each release a pointer, clear a dword, then reset)
// sub_1401b1e50: three-slot release sequence (ed0 if non-null + zero dword, ca0, f30); returns f30(a1).
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1401b1e50(BSTEventSource* self /* src: GUESS (low) */) {
    try {
        // Each of the three slots: release the pointer if set, clear its dword, then reset/finish the slot.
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
        return ((long long (*)(char*))BSTArrayHeapAllocator_dtor)((char*)self);
    } catch (...) {
        throw;
    }
}
