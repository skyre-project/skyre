// name: ReleaseHeldSlots  // src: GUESS (confidence: low) (three guarded release-then-zero blocks at +0x30/+0x18/+0x00 with follow-up calls, owner class unknow)
// sub_1401b04d0: three guarded release slots at +0x30/+0x18/+0x00 (holder release, zero dword, follow-up calls).
#include "types/BSTEventSource.h"
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

namespace {
__forceinline void call_ca0(void* p) { BSTArrayBase_dtor_e0ca0(p); }
__forceinline void call_f30(void* p) { BSTArrayHeapAllocator_dtor(p); }
}

// Each slot: release the held pointer if set, clear its dword, then run the follow-up calls.
extern "C" void sub_1401b04d0(BSTEventSource* self /* src: GUESS (medium) */) noexcept {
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
