// name: hkbCharacterSteppedInfo::~hkbCharacterSteppedInfo  // src: EXE (RTTI: slot 0 of hkbCharacterSteppedInfo's vtable, the deleting destructor)
// Resolves this object's TLS-owned vtable dispatch (+0x58 slot, vfunc +0x10) for the given flags; returns a1.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbCharacterSteppedInfo.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void hkbCharacterSteppedInfo_dtor_d1520(hkbCharacterSteppedInfo* p);  // 1410d1520
extern "C" void crt_global_delete();  // 141177a80
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);
extern "C" unsigned long DAT_14325a844;

extern "C" hkbCharacterSteppedInfo* sub_1410d1c80(hkbCharacterSteppedInfo* a1, char a2) {
    hkbCharacterSteppedInfo_dtor_d1520(a1);
    if (!(a2 & 1))
        return a1;
    if (a2 & 4) {
        ((void (*)(void*, int))crt_global_delete)(a1, 0x70);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned int v5;
    if (w == 0xFFFF)
        v5 = 0x70;
    else
        v5 = w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = value->heap;
    obj->blockFree(a1, v5);
    return a1;
}
