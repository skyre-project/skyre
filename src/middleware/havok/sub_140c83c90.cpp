// name: hkpSphereTriangleAgent::~hkpSphereTriangleAgent  // src: EXE (RTTI: slot 0 of hkpSphereTriangleAgent's vtable, the deleting destructor)
#include "types/hkpSphereTriangleAgent.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;

extern "C" hkpSphereTriangleAgent* sub_140c83c90(hkpSphereTriangleAgent* a1, char a2) {
    *(void**)a1 = hkBaseObject_vftable;
    if (!(a2 & 1))
        return a1;
    if (a2 & 4) {
        ((void (*)(void*, int))crt_global_delete)(a1, 0x30);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned int v4 = (w == 0xFFFF) ? 0x30u : (unsigned int)w;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    obj->blockFree(a1, v4);
    return a1;
}
