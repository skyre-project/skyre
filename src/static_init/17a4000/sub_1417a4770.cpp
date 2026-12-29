#include "global_names.h"
// name: ShutdownLazyGlobalHandles  // src: GUESS (confidence: low) (static_init folder; three guarded handle/state pairs released and reset in sequence)
// Releases three lazily-initialised global pairs (qword handle + dword state), guarded by scope objects.
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void* DAT_143255c00;
extern "C" unsigned int DAT_143255c10;
extern "C" void* DAT_143255be8;
extern "C" unsigned int DAT_143255bf8;
extern "C" void* DAT_143255bd0;
extern "C" unsigned int DAT_143255be0;

namespace {
struct Scope {
    void** s;
    __forceinline ~Scope() { BSTArrayHeapAllocator_dtor((void*)s); }
};
}

extern "C" void sub_1417a4770() {
    {
        Scope g = { (void**)&TimesBartered_QEventSource_evtSource_pendingUnregisters };
        if (TimesBartered_QEventSource_evtSource_pendingUnregisters) {
            BSTArrayHeapAllocator_Deallocate((void**)&TimesBartered_QEventSource_evtSource_pendingUnregisters);
            TimesBartered_QEventSource_pendingUnregistersBase = 0;
        }
        BSTArrayBase_dtor_e0ca0((void*)&TimesBartered_QEventSource_pendingUnregistersBase);
    }
    {
        Scope g = { (void**)&TimesBartered_QEventSource_evtSource_pendingRegisters };
        if (TimesBartered_QEventSource_evtSource_pendingRegisters) {
            BSTArrayHeapAllocator_Deallocate((void**)&TimesBartered_QEventSource_evtSource_pendingRegisters);
            TimesBartered_QEventSource_evtSource_pendingRegistersBase = 0;
        }
        BSTArrayBase_dtor_e0ca0((void*)&TimesBartered_QEventSource_evtSource_pendingRegistersBase);
    }
    {
        Scope g = { (void**)&TimesBartered_QEventSource_evtSource };
        if (TimesBartered_QEventSource_evtSource) {
            BSTArrayHeapAllocator_Deallocate((void**)&TimesBartered_QEventSource_evtSource);
            TimesBartered_QEventSource_evtSource_sinksBase = 0;
        }
        BSTArrayBase_dtor_e0ca0((void*)&TimesBartered_QEventSource_evtSource_sinksBase);
    }
}
