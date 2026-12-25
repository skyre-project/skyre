// name: hkpMultiSphereAgent::~hkpMultiSphereAgent  // src: EXE (RTTI: slot 0 of hkpMultiSphereAgent's vtable, the deleting destructor)
#include "types/hkpMultiSphereAgent.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;

extern "C" void* sub_140c8fc60(hkpMultiSphereAgent* self, char a2) {
    hkpMultiSphereAgent* p = self;
    int v2 = p->agents.capacityAndFlags;
    p->agents.size = 0;
    if (v2 >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, *(void**)&p->agents, 0x10 * (v2 & 0x3fffffff));
    }
    *(void**)&p->agents = 0;
    p->agents.capacityAndFlags = 0x80000000u;
    *(void**)p = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return self;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x68);
        return self;
    }
    unsigned short v5 = p->memSizeAndFlags;
    unsigned int v6;
    if (v5 == 0xFFFF)
        v6 = 0x68;
    else
        v6 = v5;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* o = tls->heap;
    o->blockFree(self, v6);
    return self;
}
