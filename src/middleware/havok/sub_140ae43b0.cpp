// name: hkbMirroredSkeletonInfo::~hkbMirroredSkeletonInfo  // src: EXE (RTTI: slot 0 of hkbMirroredSkeletonInfo's vtable, the deleting destructor)
#include "types/hkbMirroredSkeletonInfo.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkbMirroredSkeletonInfo* sub_140ae43b0(hkbMirroredSkeletonInfo* self, char a2) {
    int v2 = self->bonePairMap.capacityAndFlags;
    self->bonePairMap.size = 0;
    if (v2 >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->bonePairMap.data, 2u * ((unsigned int)v2 & 0x3FFFFFFFu));
    }
    self->bonePairMap.data = 0;
    self->bonePairMap.capacityAndFlags = 0x80000000u;
    *(void**)self = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return self;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(self, 0x30u);
        return self;
    }
    unsigned short v5 = self->memSizeAndFlags;
    unsigned int v6;
    if (v5 == 0xFFFF)
        v6 = 0x30u;
    else
        v6 = v5;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = tls->heap;
    obj->blockFree(self, v6);
    return self;
}
