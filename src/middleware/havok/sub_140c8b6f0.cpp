// name: hkpListAgent::~hkpListAgent  // src: EXE (RTTI: slot 0 of hkpListAgent's vtable, the deleting destructor)
// Object reset: frees the buffer via the global allocator, sets vtable, optional TLS-manager dispatch.
#include "types/hkMemoryAllocator.h"
#include "types/hkpListAgent.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];


// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c8b6f0(hkpListAgent* agent /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    hkpListAgent* self = agent;
    int sectorCap = self->agentTrack.sectors.capacityAndFlags;
    self->agentTrack.sectors.size = 0;
    if (sectorCap >= 0) {
        hkMemoryAllocator* alloc = (hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc;
        void* ptr = self->agentTrack.sectors.data;
        alloc->bufFree(ptr, (sectorCap & 0x3fffffff) << 3);
    }
    self->agentTrack.sectors.data = 0;
    self->agentTrack.sectors.capacityAndFlags = 0x80000000;
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(agent, flags, 0x30);
    return agent;
}
