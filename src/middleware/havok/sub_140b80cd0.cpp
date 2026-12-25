// name: hkpWorldMaintenanceMgr::~hkpWorldMaintenanceMgr  // src: EXE (RTTI: slot 0 of hkpWorldMaintenanceMgr's vtable, the deleting destructor)
// sub_140b80cd0: hkBaseObject ctor (sets vtable; optional TLS-dispatched release/dtor path)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpWorldMaintenanceMgr.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141820b98[];
extern "C" unsigned long DAT_14325a844;
extern "C" void crt_global_delete();  // 141177a80

extern "C" hkpWorldMaintenanceMgr* sub_140b80cd0(hkpWorldMaintenanceMgr* self, char flags) {
    *(char**)self = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return self;
    if ((flags & 4) != 0) {
        ((void (*)(void*, int))crt_global_delete)(self, 0x10);
        return self;
    }
    unsigned short w = self->memSizeAndFlags;
    unsigned int v = (w == 0xFFFF) ? 0x10u : (unsigned int)w;
    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    tls->heap->blockFree(self, v);
    return self;
}
