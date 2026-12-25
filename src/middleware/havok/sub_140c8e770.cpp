// name: hkpShapeCollectionAgent::~hkpShapeCollectionAgent  // src: EXE (RTTI: slot 0 of hkpShapeCollectionAgent's vtable, the deleting destructor)
// sub_140c8e770: hkBaseObject reset/init; frees or dispatches via TLS allocator (flags in a2)
#include "types/hkpShapeCollectionAgent.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140c8e770(hkpShapeCollectionAgent* a1, int a2) {
    hkpShapeCollectionAgent* self = a1;
    int v2 = self->agents.capacityAndFlags;
    self->agents.size = 0;
    if (v2 >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(*(void**)&self->agents, (unsigned int)((v2 & 0x3fffffff) << 4));
    }
    *(void**)&self->agents = 0;
    self->agents.capacityAndFlags = 0x80000000;
    *(char**)self = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(a1, 0x68);
        return a1;
    }
    unsigned short v5 = self->memSizeAndFlags;
    unsigned int v6;
    if (v5 == 0xFFFF)
        v6 = 0x68;
    else
        v6 = v5;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v6);
    return a1;
}
