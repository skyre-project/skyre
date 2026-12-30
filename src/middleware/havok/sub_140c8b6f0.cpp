// name: hkpListAgent::~hkpListAgent  // src: EXE (RTTI: slot 0 of hkpListAgent's vtable, the deleting destructor)
// Object reset: frees the buffer via the global allocator, sets vtable, optional TLS-manager dispatch.
#include "types/hkMemoryAllocator.h"
#include "types/hkpListAgent.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" DWORD DAT_14325a844;

extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c8b6f0(hkpListAgent* agent /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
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
    if ((flags & 1) == 0)
        return agent;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(agent, 0x30);
        return agent;
    }
    unsigned short memSizeRaw = self->memSizeAndFlags;
    unsigned int allocSize;
    if (memSizeRaw == 0xFFFF)
        allocSize = 0x30;
    else
        allocSize = memSizeRaw;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mgr = tls->heap;
    mgr->blockFree(agent, allocSize);
    return agent;
}
