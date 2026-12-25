// name: hkStaticClassNameRegistry::~hkStaticClassNameRegistry  // src: EXE (RTTI: slot 0 of hkStaticClassNameRegistry's vtable, the deleting destructor)
// sub_140b32590: hkBaseObject init; flag 4 -> sub_141177a80(this,0x28), else TLS-object vcall slot+0x10
#include "types/hkStaticClassNameRegistry.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

extern "C" hkStaticClassNameRegistry* sub_140b32590(hkStaticClassNameRegistry* a1, char a2) {
    *(void**)a1 = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x28);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned int v4 = (w == 0xFFFF) ? 0x28u : (unsigned int)w;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    obj->blockFree(a1, v4);
    return a1;
}
