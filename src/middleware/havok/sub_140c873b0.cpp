// name: hkpSphereBoxAgent::~hkpSphereBoxAgent  // src: EXE (RTTI: slot 0 of hkpSphereBoxAgent's vtable, the deleting destructor)
// hkBaseObject-style ctor: set vptr, then conditional free/virtual-dispatch on flags; returns this
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpSphereBoxAgent.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140c873b0(hkpSphereBoxAgent* a1, char a2) {
    hkpSphereBoxAgent* self = a1;
    *(void**)self = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x20);
        return a1;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int v4;
    if (w == 0xFFFF)
        v4 = 0x20;
    else
        v4 = w;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    void** obj = (void**)Value->heap;
    ((hkMemoryAllocator*)obj)->blockFree(a1, v4);
    return a1;
}
