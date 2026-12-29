// name: hkpHeightFieldAgent::~hkpHeightFieldAgent  // src: EXE (RTTI: slot 0 of hkpHeightFieldAgent's vtable, the deleting destructor)
// sub_1410d3750: hkBaseObject-style teardown; resets vtable/buffer, then frees via TLS allocator or sub_141177a80.
#include "types/hkpHeightFieldAgent.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" void* DAT_1420bce08;
extern "C" char DAT_141a95f60[];
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;

extern "C" void* sub_1410d3750(hkpHeightFieldAgent* a1, char a2) {
    hkpHeightFieldAgent* self = a1;
    *(void**)self = hkpHeightFieldAgent_vftable;
    int v4 = self->contactPointId.capacityAndFlags;
    self->contactPointId.size = 0;
    if (v4 >= 0) {
        (*(void (**)(void*, void*, unsigned))((char*)hkContainerHeapAllocator_s_alloc + 0x20))(
            &hkContainerHeapAllocator_s_alloc, self->contactPointId.data, 2u * ((unsigned)v4 & 0x3fffffffu));
    }
    self->contactPointId.data = 0;
    self->contactPointId.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned))crt_global_delete)(a1, 0x28u);
        return a1;
    }
    unsigned short v5 = self->memSizeAndFlags;
    unsigned v6 = (v5 == 0xFFFF) ? 0x28u : (unsigned)v5;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(a1, v6);
    return a1;
}
