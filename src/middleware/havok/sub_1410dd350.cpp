// name: hkpMultiThreadedSimulation::~hkpMultiThreadedSimulation  // src: EXE (RTTI: slot 0 of hkpMultiThreadedSimulation's vtable, the deleting destructor)
// sub_1410dd350: flag-driven dispatch on a TLS-held object; returns its first argument.
#include "types/hkpMultiThreadedSimulation.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkpMultiThreadedSimulation_dtor_da160(void* p);  // 1410da160
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpMultiThreadedSimulation* sub_1410dd350(hkpMultiThreadedSimulation* self, char flags) {
    hkpMultiThreadedSimulation_dtor_da160(self);
    if (!(flags & 1))
        return self;
    if (flags & 4) {
        ((void (*)(void*, unsigned))crt_global_delete)(self, 0x1C0);
        return self;
    }
    unsigned short memSizeAndFlags = self->memSizeAndFlags;
    unsigned allocSize = (memSizeAndFlags == 0xFFFF) ? 0x1C0u : (unsigned)memSizeAndFlags;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* o = tls->heap;
    o->blockFree(self, allocSize);
    return self;
}
