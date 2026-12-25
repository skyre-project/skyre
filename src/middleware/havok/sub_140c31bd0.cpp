// name: hkpMapPointsToSubShapeContactMgr::~hkpMapPointsToSubShapeContactMgr  // src: EXE (RTTI: slot 0 of hkpMapPointsToSubShapeContactMgr's vtable, the deleting destructor)
#include "types/hkpMapPointsToSubShapeContactMgr.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" void* sub_140c31bd0(hkpMapPointsToSubShapeContactMgr* a1, char a2) {
    (*(void**)a1) = hkBaseObject_vftable;
    if ((a2 & 1) == 0)
        return a1;
    if ((a2 & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(a1, 0x28);
        return a1;
    } else {
        unsigned short w = a1->unk08;
        unsigned int v4;
        if (w == 0xFFFF)
            v4 = 0x28;
        else
            v4 = w;
        hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = (hkMemoryAllocator*)(void*)Value->heap;
        obj->blockFree(a1, v4);
        return a1;
    }
}
