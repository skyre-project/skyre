// name: hkpDefaultWorldMaintenanceMgr::~hkpDefaultWorldMaintenanceMgr  // src: EXE (RTTI: slot 0 of hkpDefaultWorldMaintenanceMgr's vtable, the deleting destructor)
// Destroys the default world maintenance mgr and, if the flags say so, frees its memory.
#include "types/hkpDefaultWorldMaintenanceMgr.h"
#include "havok_object.h"

extern "C" hkpDefaultWorldMaintenanceMgr* sub_140b80c40(hkpDefaultWorldMaintenanceMgr* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed<0x18>(self, flags);
}
