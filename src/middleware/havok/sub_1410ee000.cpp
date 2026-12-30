// name: hkLiquidAction::~hkLiquidAction  // src: EXE (RTTI: slot 0 of hkLiquidAction's vtable, the deleting destructor)
// Flag-driven teardown/dispatch on a TLS-held manager (sub_1410ee000).
#include "types/hkLiquidAction.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkReferencedObject.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void** hkpUnaryAction_dtor_50130(void** self, unsigned long long, void*);  // 140b50130
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_1410ee000(hkLiquidAction* self, unsigned int flags, hkReferencedObject* referencedObject, hkpSimulationIsland* simulationIsland) {
    unsigned char f = flags;
    try {
        hkpUnaryAction_dtor_50130((void**)self, 0, referencedObject);
        if ((f & 1) == 0)
            return (void**)self;
        if ((f & 4) != 0) {
            ((void (*)(void**, unsigned int))crt_global_delete)((void**)self, 0x50);
            return (void**)self;
        }
        unsigned short w = self->memSizeAndFlags;
        unsigned int allocSize;
        if (w == 0xFFFF)
            allocSize = 0x50;
        else
            allocSize = w;
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* heap = tls->heap;
        heap->blockFree(self, allocSize);
        return (void**)self;
    } catch (...) {
        throw;
    }
}
