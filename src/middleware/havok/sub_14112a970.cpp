// name: hkpMoppNodeMgr::~hkpMoppNodeMgr  // src: EXE (RTTI: slot 0 of hkpMoppNodeMgr's vtable, the deleting destructor)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpMoppNodeMgr.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void crt_global_delete();  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;

// hkBaseObject ctor/dtor-style thunk: set vtable, optional free or TLS-manager dispatch.
extern "C" hkpMoppNodeMgr* sub_14112a970(hkpMoppNodeMgr* a1, char a2) {
    *(void**)a1 = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(a1, 0x10);
        return a1;
    }
    unsigned short w = a1->memSizeAndFlags;
    unsigned int v4 = (w == 0xFFFF) ? 0x10u : (unsigned int)w;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    obj->blockFree(a1, v4);
    return a1;
}
