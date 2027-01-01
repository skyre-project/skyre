// name: ResetTripleHolders  // src: GUESS (confidence: low) (three holder slots at +0x30/+0x18/+0x0 each released, dword at +0x40/+0x28/+0x10 zeroed, no owner cl)
// sub_1401b1250: three-stage holder release/reset over a1 (+0x30/+0x18/+0x0 with +0x40/+0x28/+0x10 dword zeroing), scope-guard final release
#include "types/BSTEventSource.h"
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*) throw(...);  // 140ce0f30

namespace {
struct TailRelease {
    char* target;  // src: GUESS (low)
    explicit TailRelease(char* a) : target(a) {}
    ~TailRelease() { reinterpret_cast<void (*)(void*)>(&BSTArrayHeapAllocator_dtor)(target); }
};
}

extern "C" void sub_1401b1250(BSTEventSource* self /* src: GUESS (high) */) noexcept {
    TailRelease tail_guard(((char*)self));  // src: GUESS (medium) runs final release on scope exit
    if (self->pendingUnregisters.data) {
        BSTArrayHeapAllocator_Deallocate(&self->pendingUnregisters);
        self->pendingUnregisters.size = 0;
    }
    reinterpret_cast<void (*)(void*)>(&BSTArrayBase_dtor_e0ca0)(&self->pendingUnregisters.size);
    reinterpret_cast<void (*)(void*)>(&BSTArrayHeapAllocator_dtor)(&self->pendingUnregisters);

    if (self->pendingRegisters.data) {
        BSTArrayHeapAllocator_Deallocate(&self->pendingRegisters);
        self->pendingRegisters.size = 0;
    }
    reinterpret_cast<void (*)(void*)>(&BSTArrayBase_dtor_e0ca0)(&self->pendingRegisters.size);
    reinterpret_cast<void (*)(void*)>(&BSTArrayHeapAllocator_dtor)(&self->pendingRegisters);

    if (self->sinks.data) {
        BSTArrayHeapAllocator_Deallocate(self);
        self->sinks.size = 0;
    }
    reinterpret_cast<void (*)(void*)>(&BSTArrayBase_dtor_e0ca0)(&self->sinks.size);
}
