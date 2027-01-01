// name: ReleaseHolderPairs  // src: GUESS (confidence: medium) (releases three holder slots at +0x00/+0x18/+0x30 in order, zeroing paired counters, with no other lo)
// Releases three holder pairs at +0x30, +0x18 and +0x00 in order, clearing each counter at +0x40, +0x28 and +0x10 when its holder was set.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

namespace {
__forceinline void call_ca0(void* p) { reinterpret_cast<void (*)(void*)>(&BSTArrayBase_dtor_e0ca0)(p); }
__forceinline void call_f30(void* p) { reinterpret_cast<void (*)(void*)>(&BSTArrayHeapAllocator_dtor)(p); }
}

extern "C" void sub_1401b0c50(BSTEventSource* self /* src: GUESS (medium) */) noexcept {
    try {
        if (self->pendingUnregisters.data) {
            BSTArrayHeapAllocator_Deallocate(&self->pendingUnregisters);
            self->pendingUnregisters.size = 0;
        }
        call_ca0(&self->pendingUnregisters.size);
        call_f30(&self->pendingUnregisters);

        if (self->pendingRegisters.data) {
            BSTArrayHeapAllocator_Deallocate(&self->pendingRegisters);
            self->pendingRegisters.size = 0;
        }
        call_ca0(&self->pendingRegisters.size);
        call_f30(&self->pendingRegisters);

        if (self->sinks.data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->sinks.size = 0;
        }
        call_ca0(&self->sinks.size);
        call_f30(self);
    } catch (...) {
        throw;
    }
}
