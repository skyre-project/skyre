// name: hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>::~hkpSymmetricAgentLinearCast  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgentLinearCast<hkpBvTreeStreamAgent>, by order between named slots)
// hkpBvTreeStreamAgent dtor (flags-controlled free of buffer / object)
#include "types/hkMemoryRouter.h"
#include "types/hkpBvTreeStreamAgent.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a19ea8[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c7fb90(hkpBvTreeStreamAgent* a1, unsigned char deleteFlags /* src: GUESS (high) */) {
    hkpBvTreeStreamAgent* self = a1;
    *(void**)self = hkpBvTreeStreamAgent_vftable;
    int capacity = self->agentTrack.sectors.capacityAndFlags;
    self->agentTrack.sectors.size = 0;
    if (capacity >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->agentTrack.sectors.data, 8 * (capacity & 0x3FFFFFFF));
    }
    self->agentTrack.sectors.data = 0;
    self->agentTrack.sectors.capacityAndFlags = 0x80000000;
    *(void**)self = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0)
        return a1;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x50);
        return a1;
    }
    unsigned short memSize = self->memSizeAndFlags;
    unsigned int allocSize = (memSize == 0xFFFF) ? 0x50u : (unsigned int)memSize;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(a1, allocSize);
    return a1;
}
