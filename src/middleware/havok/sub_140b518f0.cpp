// name: hkWorldMemoryAvailableWatchDog::~hkWorldMemoryAvailableWatchDog  // src: EXE (RTTI: slot 0 of hkWorldMemoryAvailableWatchDog's vtable, the deleting destructor)
// hkBaseObject scalar deleting dtor (vftable store, flag-driven free / TLS manager dispatch)
#include "types/hkWorldMemoryAvailableWatchDog.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);

extern "C" hkWorldMemoryAvailableWatchDog* sub_140b518f0(hkWorldMemoryAvailableWatchDog* a1, char a2) {
    *(void**)a1 = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, unsigned int))crt_global_delete)(a1, 0x10);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned int v4;
    if (w == 0xFFFF)
        v4 = 0x10;
    else
        v4 = w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(a1, v4);
    return a1;
}
