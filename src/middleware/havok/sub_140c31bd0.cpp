// name: hkpMapPointsToSubShapeContactMgr::~hkpMapPointsToSubShapeContactMgr  // src: EXE (RTTI: slot 0 of hkpMapPointsToSubShapeContactMgr's vtable, the deleting destructor)
#include "types/hkpMapPointsToSubShapeContactMgr.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c31bd0(hkpMapPointsToSubShapeContactMgr* contactMgr /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    (*(void**)contactMgr) = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0)
        return contactMgr;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(contactMgr, 0x28);
        return contactMgr;
    } else {
        unsigned short w = contactMgr->unk08;
        unsigned int blockBytes;
        if (w == 0xFFFF)
            blockBytes = 0x28;
        else
            blockBytes = w;
        hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = (hkMemoryAllocator*)(void*)Value->heap;
        obj->blockFree(contactMgr, blockBytes);
        return contactMgr;
    }
}
