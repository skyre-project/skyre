// name: ResetThreeRefHolders  // src: GUESS (confidence: low) (three guarded release-and-clear blocks at offsets 0x30, 0x18, 0x0 with paired dword zeroing)
// Three guarded release blocks on this+0x30, +0x18, +0x0 with per-block dword clear and fixed call sequence.
#include "types/BSTEventSource.h"
#include <windows.h>

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" void sub_140cfa270(BSTEventSource* self /* src: GUESS (medium) */) {
    try {
        // Each block: if the buffer pointer is set, free it (BSTArrayBase::FreeBuffer) and zero the paired dword.
        if (self->pendingUnregisters.data) {
            BSTArrayHeapAllocator_Deallocate(&self->pendingUnregisters);
            self->pendingUnregisters.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->pendingUnregisters.size);
        BSTArrayHeapAllocator_dtor();
        if (self->pendingRegisters.data) {
            BSTArrayHeapAllocator_Deallocate(&self->pendingRegisters);
            self->pendingRegisters.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->pendingRegisters.size);
        BSTArrayHeapAllocator_dtor();
        if (self->sinks.data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->sinks.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&self->sinks.size);
        BSTArrayHeapAllocator_dtor();
    } catch (...) {
        throw;
    }
}
