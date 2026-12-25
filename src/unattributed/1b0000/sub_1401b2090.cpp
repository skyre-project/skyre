// name: TearDownHolderSlots  // src: GUESS (confidence: low) (clears three holder slots at +0x0/+0x18/+0x30 with paired dword zeroing, then runs a final teardown )
// sub_1401b2090: tear down three holder slots at +0x30/+0x18/+0x0 with paired dword zeroing; final teardown via RAII guard.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder /* src: GUESS (medium) */);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

namespace {
struct TearGuard {
    char* obj;  // src: GUESS (low)
    ~TearGuard() {
        BSTArrayHeapAllocator_dtor(obj);
    }
};
}

extern "C" void sub_1401b2090(BSTEventSource* self /* src: GUESS (high) */) {
    // Guard runs the final teardown on the object when this function returns.
    TearGuard guard{(char*)self};  // src: GUESS (medium)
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
}
