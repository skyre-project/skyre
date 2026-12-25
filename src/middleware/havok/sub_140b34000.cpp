// name: hkResourceBase::~hkResourceBase  // src: EXE (RTTI: slot 0 of hkResourceBase's vtable, the deleting destructor)
// sub_140b34000: hkBaseObject init; flag 0x4 -> sub_141177a80, else TLS manager vcall slot+0x10
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkResourceBase.h"
#include "global_names.h"  // global names
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

extern "C" hkResourceBase* sub_140b34000(hkResourceBase* a1, char a2) {
    *(void**)a1 = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(a1, 0x10);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned int n;
    if (w == 0xFFFF)
        n = 0x10;
    else
        n = w;
    hkMemoryRouter* v = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = v->heap;
    obj->blockFree(a1, n);
    return a1;
}
