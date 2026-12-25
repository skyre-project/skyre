// BSTEventSource: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTEventSource.h
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// sub_141068e50  name: ReleaseEmbeddedSlots  // src: GUESS (confidence: low) (three pointer+flag slots at +0x0/+0x18/+0x30 released in sequence, with flags zeroed; no class or ca)
// Three-slot guarded teardown: conditional ed0 + zero flag, then ca0/f30 on each slot at +0x30, +0x18, +0x0.
void BSTEventSource::sub_141068e50() {
    SKD_FN(141068e50);
    try {
        if (this->pendingUnregisters.data) {
            BSTArrayHeapAllocator_Deallocate(&this->pendingUnregisters);
            this->pendingUnregisters.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->pendingUnregisters.size);
        BSTArrayHeapAllocator_dtor(&this->pendingUnregisters);

        if (this->pendingRegisters.data) {
            BSTArrayHeapAllocator_Deallocate(&this->pendingRegisters);
            this->pendingRegisters.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->pendingRegisters.size);
        BSTArrayHeapAllocator_dtor(&this->pendingRegisters);

        if (this->sinks.data) {
            BSTArrayHeapAllocator_Deallocate(this);
            this->sinks.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->sinks.size);
        BSTArrayHeapAllocator_dtor(this);
    } catch (...) {
        throw;
    }
}
