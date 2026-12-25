// name: ReleaseThreeSlotHandles  // src: GUESS (confidence: low) (three repeated release-null-flag-then-teardown sequences at offsets 0x30, 0x18, 0x00; owner class un)
// sub_1401b1a90: three-slot release/teardown of a {ptr,flag} object at +0x30, +0x18, +0x00.
// sub_140ce0ed0 is BSTArrayBase::FreeBuffer (comment only; the call stays as sub_140ce0ed0).
#include "types/BSTEventSource.h"
typedef void (*fn_ptr_1arg)(void*);
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

extern "C" void sub_1401b1a90(BSTEventSource* self /* src: GUESS (high) */) {
    try {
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
