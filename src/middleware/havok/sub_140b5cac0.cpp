// name: hkpNullContactMgr::~hkpNullContactMgr  // src: EXE (RTTI: slot 0 of hkpNullContactMgr's vtable, the deleting destructor)
// Destroys the null contact mgr and, if the flags say so, frees its memory.
#include "types/hkpNullContactMgr.h"
#include "havok_object.h"

extern "C" hkpNullContactMgr* sub_140b5cac0(hkpNullContactMgr* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
