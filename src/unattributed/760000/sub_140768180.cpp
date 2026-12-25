// name: ReleaseRefcountedSlots  // src: GUESS (confidence: low) (three repeated conditional releases at +0x30/+0x18/+0, then per-slot teardown calls; likely a destru)
// sub_140768180: conditional release of three refcounted slots at +0x30/+0x18/+0, then final teardown call.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

namespace {
typedef void (*Fn1)(void*);
}

extern "C" void sub_140768180(BSTEventSource* self /* src: GUESS (medium) */) {
    try {
        // Each slot: free its buffer if one is held, then reset the count and tear the slot down.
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
