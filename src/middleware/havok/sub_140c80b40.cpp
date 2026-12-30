// name: hkpMoppAgent::~hkpMoppAgent  // src: EXE (RTTI: slot 0 of hkpMoppAgent's vtable, the deleting destructor)
// Havok hkpBvTreeAgent-style teardown: rebind vtable, free buffer, dispatch via TLS-held allocator/manager.
#include "types/hkpMoppAgent.h"
#include "types/hkpBvTreeAgent.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141a19d08[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void crt_global_delete(void*);  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c80b40(hkpMoppAgent* agent /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    hkpMoppAgent* self = agent;
    *(void**)self = hkpBvTreeAgent_vftable;
    int capFlags = self->collisionPartners.capacityAndFlags;
    self->collisionPartners.size = 0;
    if (capFlags >= 0) {
        unsigned int n = (unsigned int)capFlags & 0x3fffffff;
        n <<= 4;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->collisionPartners.data, n);
    }
    self->collisionPartners.data = 0;
    self->collisionPartners.capacityAndFlags = 0x80000000;
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return agent;
    if ((flags & 4) != 0) {
        crt_global_delete(agent);
        return agent;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize;
    if (w == 0xFFFF)
        allocSize = 0x50;
    else
        allocSize = w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(agent, allocSize);
    return agent;
}
