// name: hkpBvTreeAgent::~hkpBvTreeAgent  // src: EXE (RTTI: slot 0 of hkpBvTreeAgent's vtable, the deleting destructor)
// hkpBvTreeAgent deleting-dtor body (sub_140c7e7e0): reset vtables, free buffer, optional delete via TLS allocator.
#include "types/hkpBvTreeAgent.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a19d08[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c7e7e0(hkpBvTreeAgent* agent /* src: GUESS (high) */, char flags /* src: GUESS (high) */) {
    hkpBvTreeAgent* self = agent;
    *(void**)self = hkpBvTreeAgent_vftable;
    int n = self->collisionPartners.capacityAndFlags;
    self->collisionPartners.size = 0;
    if (n >= 0) {
        void* buf = self->collisionPartners.data;
        unsigned sz = (unsigned)(n & 0x3fffffff) << 4;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(buf, sz);
    }
    self->collisionPartners.data = 0;
    self->collisionPartners.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return agent;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned))crt_global_delete)(agent, 0x50);
        return agent;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned allocSize = (w == 0xFFFF) ? 0x50u : (unsigned)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(agent, allocSize);
    return agent;
}
