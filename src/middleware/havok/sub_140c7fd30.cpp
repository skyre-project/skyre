// name: hkpBvTreeStreamAgent::~hkpBvTreeStreamAgent  // src: EXE (RTTI: slot 0 of hkpBvTreeStreamAgent's vtable, the deleting destructor)
// sub_140c7fd30: hkpBvTreeStreamAgent-style dtor body; frees buffer, resets vtable, optional TLS-dispatched release.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpBvTreeStreamAgent.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141a19ea8[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpBvTreeStreamAgent* sub_140c7fd30(hkpBvTreeStreamAgent* agent /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    *(void**)agent = hkpBvTreeStreamAgent_vftable;
    unsigned int sectorCap = agent->agentTrack.sectors.capacityAndFlags;
    agent->agentTrack.sectors.size = 0;
    if ((int)sectorCap >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, agent->agentTrack.sectors.data, 8 * (sectorCap & 0x3fffffff));
    }
    agent->agentTrack.sectors.data = 0;
    agent->agentTrack.sectors.capacityAndFlags = 0x80000000;
    *(void**)agent = hkBaseObject_vftable;
    havok::FinishDelete(agent, flags, 0x50);
    return agent;
}
