// name: BSTEventSource::~BSTEventSource  // src: GUESS (confidence: high) (frees the arrays of sinks, pending registers and pending unregisters)
// sub_140bd7fd0: three guarded holder releases on a 0x48-byte object, then tail-release of the base.
#include "types/BSTEventSource.h"
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

extern "C" long long sub_140bd7fd0(BSTEventSource* a1) {
    try {
        if (a1->pendingUnregisters.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&a1->pendingUnregisters);
            a1->pendingUnregisters.size = 0;
        }
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&a1->pendingUnregisters.size);
        ((void (*)(void*))BSTArrayHeapAllocator_dtor)(&a1->pendingUnregisters);

        if (a1->pendingRegisters.data) {
            BSTArrayHeapAllocator_Deallocate((void**)&a1->pendingRegisters);
            a1->pendingRegisters.size = 0;
        }
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&a1->pendingRegisters.size);
        ((void (*)(void*))BSTArrayHeapAllocator_dtor)(&a1->pendingRegisters);

        if (a1->sinks.data) {
            BSTArrayHeapAllocator_Deallocate((void**)a1);
            a1->sinks.size = 0;
        }
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&a1->sinks.size);
        return ((long long (*)(void*))BSTArrayHeapAllocator_dtor)(a1);
    } catch (...) {
        throw;
    }
}
