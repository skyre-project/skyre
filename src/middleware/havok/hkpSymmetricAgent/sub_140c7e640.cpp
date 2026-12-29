// name: hkpSymmetricAgent<hkpBvTreeAgent>::~hkpSymmetricAgent  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgent<hkpBvTreeAgent>, by order between named slots)
// sub_140c7e640: hkpBvTreeAgent-style dtor; frees node array via allocator, optional TLS-dispatched free of self.
#include "types/hkMemoryRouter.h"
#include "types/hkpBvTreeAgent.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141a19d08[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];
extern "C" unsigned int DAT_14325a844;

extern "C" hkpBvTreeAgent* sub_140c7e640(hkpBvTreeAgent* a1, char flags) {
    int v4;
    unsigned short v5;
    unsigned int v6;
    hkMemoryAllocator* obj;
    hkMemoryRouter* tls;

    *(void**)a1 = hkpBvTreeAgent_vftable;
    v4 = a1->collisionPartners.capacityAndFlags;
    a1->collisionPartners.size = 0;
    if (v4 >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a1->collisionPartners.data, (unsigned int)(0x10 * v4));
    }
    a1->collisionPartners.data = 0;
    a1->collisionPartners.capacityAndFlags = 0x80000000;
    *(void**)a1 = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return a1;
    if ((flags & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x50);
        return a1;
    }
    v5 = a1->memSizeAndFlags;
    if (v5 == 0xFFFF)
        v6 = 0x50;
    else
        v6 = v5;
    tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    obj = tls->heap;
    obj->blockFree(a1, v6);
    return a1;
}
