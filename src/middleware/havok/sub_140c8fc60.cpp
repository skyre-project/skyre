// name: hkpMultiSphereAgent::~hkpMultiSphereAgent  // src: EXE (RTTI: slot 0 of hkpMultiSphereAgent's vtable, the deleting destructor)
#include "types/hkpMultiSphereAgent.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c8fc60(hkpMultiSphereAgent* self, char flags /* src: GUESS (high) */) {
    hkpMultiSphereAgent* p = self;
    int agentsCap = p->agents.capacityAndFlags;
    p->agents.size = 0;
    if (agentsCap >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, *(void**)&p->agents, 0x10 * (agentsCap & 0x3fffffff));
    }
    *(void**)&p->agents = 0;
    p->agents.capacityAndFlags = 0x80000000u;
    *(void**)p = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x68);
        return self;
    }
    unsigned short memSizeRaw = p->memSizeAndFlags;
    unsigned int allocSize;
    if (memSizeRaw == 0xFFFF)
        allocSize = 0x68;
    else
        allocSize = memSizeRaw;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* o = tls->heap;
    o->blockFree(self, allocSize);
    return self;
}
