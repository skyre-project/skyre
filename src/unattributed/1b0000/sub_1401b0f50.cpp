// name: ReleaseHolders  // src: GUESS (confidence: low) (releases three holder slots at +0x0, +0x18, +0x30 and zeroes their dword fields; the folder gives no)
// Releases three holder slots at a1+0x30, a1+0x18, a1+0x0 (release, zero dword at +0x10, finalize).
#include "types/BSTEventSource.h"
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

extern "C" long long sub_1401b0f50(BSTEventSource* self /* src: GUESS (medium) */) {
    typedef void (*FnV)(void*);
    typedef long long (*FnR)(void*);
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
        return ((FnR)BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
