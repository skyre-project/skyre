// name: BSTEventSource::~BSTEventSource  // src: GUESS (confidence: high) (frees the arrays of sinks, pending registers and pending unregisters)
// sub_140bd7fd0: three guarded holder releases on a 0x48-byte object, then tail-release of the base.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_dtor_e0ca0() throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" long long sub_140bd7fd0(BSTEventSource* self /* src: GUESS (high) */) noexcept {
    try {
        if (self->pendingUnregisters.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&self->pendingUnregisters);
            self->pendingUnregisters.size = 0;
        }
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&self->pendingUnregisters.size);
        ((void (*)(void*))BSTArrayHeapAllocator_dtor)(&self->pendingUnregisters);

        if (self->pendingRegisters.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&self->pendingRegisters);
            self->pendingRegisters.size = 0;
        }
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&self->pendingRegisters.size);
        ((void (*)(void*))BSTArrayHeapAllocator_dtor)(&self->pendingRegisters);

        if (self->sinks.data) {
            BSTArrayHeapAllocator_Deallocate((void**)self);
            self->sinks.size = 0;
        }
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&self->sinks.size);
        return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(self);
    } catch (...) {
        throw;
    }
}
