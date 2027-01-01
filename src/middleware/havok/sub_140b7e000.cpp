// name: hkpDynamicsContactMgr::~hkpDynamicsContactMgr  // src: COMMONLIB (vtable slot 0x0: ~hkpDynamicsContactMgr() override)
// Destroys the dynamics contact mgr and, if the flags say so, frees its memory.
#include "types/hkpDynamicsContactMgr.h"
#include "havok_object.h"

extern "C" hkpDynamicsContactMgr* sub_140b7e000(hkpDynamicsContactMgr* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
