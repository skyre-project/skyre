// name: hkpSymmetricAgentLinearCast<hkpMoppAgent>::~hkpSymmetricAgentLinearCast  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgentLinearCast<hkpMoppAgent>, by order between named slots)
// hkpBvTreeAgent cleanup: release owned buffer, reset vptr/flags, then free or hand off to TLS allocator.
#include "types/hkpBvTreeAgent.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a19d08[];
extern "C" char DAT_141820b98[];
extern "C" void* DAT_1420bce08;
extern "C" unsigned DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

extern "C" hkpBvTreeAgent* sub_140c80a70(hkpBvTreeAgent* a1, char a2) {
    *(void**)a1 = hkpBvTreeAgent_vftable;
    int v4 = a1->collisionPartners.capacityAndFlags;
    a1->collisionPartners.size = 0;
    if (v4 >= 0) {
        unsigned n = ((unsigned)v4 & 0x3fffffffu) << 4;
        void* p = a1->collisionPartners.data;
        (*(void (**)(void*, void*, unsigned))((char*)hkContainerHeapAllocator_s_alloc + 0x20))(&hkContainerHeapAllocator_s_alloc, p, n);
    }
    a1->collisionPartners.data = 0;
    a1->collisionPartners.capacityAndFlags = 0x80000000u;
    *(void**)a1 = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(char*, unsigned))crt_global_delete)((char*)a1, 0x50);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned v6;
    if (w == 0xFFFF)
        v6 = 0x50;
    else
        v6 = w;
    hkMemoryRouter* tv = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tv->heap;
    obj->blockFree(a1, v6);
    return a1;
}
