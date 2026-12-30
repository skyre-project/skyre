// name: hkbBehaviorGraphStringData::~hkbBehaviorGraphStringData  // src: COMMONLIB (vtable slot 0x0: virtual ~hkbBehaviorGraphStringData() = default)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ae1bb0: flag-driven dispatch on a TLS-held object; returns a1.
#include "types/hkpSimulationIsland.h"
#include "types/hkReferencedObject.h"
#include "types/hkbBehaviorGraphStringData.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void hkbBehaviorGraphStringData_dtor_e0370(void*, long long, void*, void*);  // 140ae0370
extern "C" void crt_global_delete();  // 141177a80
extern "C" unsigned long DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140ae1bb0(hkbBehaviorGraphStringData* self, long long flags, hkReferencedObject* referencedObject, hkpSimulationIsland* simulationIsland) {
    char savedFlags = flags;
    hkbBehaviorGraphStringData_dtor_e0370(self, flags, referencedObject, simulationIsland);
    if ((savedFlags & 1) == 0)
        return self;
    if ((savedFlags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x50);
        return self;
    }
    unsigned short memSizeAndFlags = self->memSizeAndFlags;
    unsigned int allocSize = (memSizeAndFlags == 0xFFFF) ? 0x50u : (unsigned int)memSizeAndFlags;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, allocSize);
    return self;
}
