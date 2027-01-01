// name: hkpToiResourceMgr::~hkpToiResourceMgr  // src: EXE (RTTI: slot 0 of hkpToiResourceMgr's vtable, the deleting destructor)
// Destroys the toi resource mgr and, if the flags say so, frees its memory.
#include "types/hkpToiResourceMgr.h"
#include "havok_object.h"

extern "C" hkpToiResourceMgr* sub_1411077d0(hkpToiResourceMgr* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
