// name: BSTEventSource<BSPathEvent>::~BSTEventSource<BSPathEvent>  // src: FO4_PDB (??1?$BSTEventSource@UBSPathEvent@@@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 11.9, 4.6 above the next one)
// Tears down three owned slots at +0x30, +0x18, +0x0 (release-or-clear, then finalize).
#include "types/BSTEventSource.h"
#include <windows.h>

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" void sub_141211e00(BSTEventSource* self /* src: GUESS (medium) */) {
    try {
        // sub_140ce0ed0 is BSTArrayBase::FreeBuffer; the else branch runs sub_140ce0ca0 on the slot's flag word.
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
    } catch (...) {
        throw;
    }
}
