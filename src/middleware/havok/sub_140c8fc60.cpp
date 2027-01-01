// name: hkpMultiSphereAgent::~hkpMultiSphereAgent  // src: EXE (RTTI: slot 0 of hkpMultiSphereAgent's vtable, the deleting destructor)
#include "types/hkpMultiSphereAgent.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c8fc60(hkpMultiSphereAgent* self, unsigned flags /* src: GUESS (high) */) throw(...) {
    hkpMultiSphereAgent* p = self;
    int agentsCap = p->agents.capacityAndFlags;
    p->agents.size = 0;
    if (agentsCap >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, *(void**)&p->agents, 0x10 * (agentsCap & 0x3fffffff));
    }
    *(void**)&p->agents = 0;
    p->agents.capacityAndFlags = 0x80000000u;
    *(void**)p = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x68);
    return self;
}
