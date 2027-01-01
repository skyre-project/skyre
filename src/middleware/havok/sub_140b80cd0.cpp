// name: hkpWorldMaintenanceMgr::~hkpWorldMaintenanceMgr  // src: EXE (RTTI: slot 0 of hkpWorldMaintenanceMgr's vtable, the deleting destructor)
// sub_140b80cd0: hkBaseObject ctor (sets vtable; optional TLS-dispatched release/dtor path)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpWorldMaintenanceMgr.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" char DAT_141820b98[];

extern "C" hkpWorldMaintenanceMgr* sub_140b80cd0(hkpWorldMaintenanceMgr* self, unsigned flags) throw(...) {
    *(char**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x10);
    return self;
}
