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
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" hkpMoppNodeMgr* sub_14112a970(hkpMoppNodeMgr* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    *(void**)self = hkBaseObject_vftable;
    if ((deleteFlags & 1) == 0)
        return self;
    if ((deleteFlags & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x10);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int allocSize = (w == 0xFFFF) ? 0x10u : (unsigned int)w;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    obj->blockFree(self, allocSize);
    return self;
}
