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

extern "C" void* sub_140c80b40(hkpMoppAgent* a1, char a2) {
    hkpMoppAgent* self = a1;
    *(void**)self = hkpBvTreeAgent_vftable;
    int v4 = self->collisionPartners.capacityAndFlags;
    self->collisionPartners.size = 0;
    if (v4 >= 0) {
        unsigned int n = (unsigned int)v4 & 0x3fffffff;
        n <<= 4;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->collisionPartners.data, n);
    }
    self->collisionPartners.data = 0;
    self->collisionPartners.capacityAndFlags = 0x80000000;
    *(void**)self = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        crt_global_delete(a1);
        return a1;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int v6;
    if (w == 0xFFFF)
        v6 = 0x50;
    else
        v6 = w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(a1, v6);
    return a1;
}
