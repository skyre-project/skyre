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

extern "C" void* sub_140c7e7e0(hkpBvTreeAgent* a1, char a2) {
    hkpBvTreeAgent* self = a1;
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
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned))crt_global_delete)(a1, 0x50);
        return a1;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned v6 = (w == 0xFFFF) ? 0x50u : (unsigned)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v6);
    return a1;
}
