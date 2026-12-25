// name: hkpParametricCurve::~hkpParametricCurve  // src: EXE (RTTI: slot 0 of hkpParametricCurve's vtable, the deleting destructor)
// hkBaseObject base dtor (sets vptr; flag&1 -> free via TLS manager or sub_141177a80)
#include "types/hkpParametricCurve.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkpParametricCurve* sub_140b52280(hkpParametricCurve* a1, char a2) {
    *(char**)a1 = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(char*, unsigned int))crt_global_delete)((char*)a1, 0x10);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned int sz = (w == 0xFFFF) ? 0x10u : (unsigned int)w;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* mgr = value->heap;
    mgr->blockFree(a1, sz);
    return a1;
}
