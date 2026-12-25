// name: ReleaseThreeSlots  // src: GUESS (confidence: low) (three repeated release-and-finalize blocks on self+0x0/0x18/0x30 with dword clears; looks like a des)
// sub_1407680c0: three-slot release (ed0 if non-null + zero dword, ca0, f30) on a1+0x30/0x18/0x0 with EH frame
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer (known name, comment only)
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30

typedef void (*fn_void_p)(void*);
typedef long long (*fn_ret_p)(void*);

extern "C" long long sub_1407680c0(BSTEventSource* self /* src: GUESS (low) */) {
    try {
        // Each slot: release the owned object if present, clear its dword, then run the finalizers.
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
        return ((fn_ret_p)BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
