// name: hkpBvTreeStreamAgent::~hkpBvTreeStreamAgent  // src: EXE (RTTI: slot 0 of hkpBvTreeStreamAgent's vtable, the deleting destructor)
// sub_140c7fd30: hkpBvTreeStreamAgent-style dtor body; frees buffer, resets vtable, optional TLS-dispatched release.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpBvTreeStreamAgent.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141a19ea8[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkpBvTreeStreamAgent* sub_140c7fd30(hkpBvTreeStreamAgent* a1, char a2) {
    *(void**)a1 = hkpBvTreeStreamAgent_vftable;
    unsigned int v4 = a1->agentTrack.sectors.capacityAndFlags;
    a1->agentTrack.sectors.size = 0;
    if ((int)v4 >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->agentTrack.sectors.data, 8 * (v4 & 0x3fffffff));
    }
    a1->agentTrack.sectors.data = 0;
    a1->agentTrack.sectors.capacityAndFlags = 0x80000000;
    *(void**)a1 = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(char*, int))crt_global_delete)((char*)a1, 0x50);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned int v6 = (w == 0xFFFF) ? 0x50u : (unsigned int)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree((char*)a1, v6);
    return a1;
}
