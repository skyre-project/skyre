// name: hkpDefaultToiResourceMgr::~hkpDefaultToiResourceMgr  // src: EXE (RTTI: slot 0 of hkpDefaultToiResourceMgr's vtable, the deleting destructor)
// Destroys the default toi resource mgr and, if the flags say so, frees its memory.
#include "types/hkpDefaultToiResourceMgr.h"
#include "havok_object.h"

extern "C" void hkBaseObject_dtor_075b0(hkpDefaultToiResourceMgr* self);  // 1411075b0: the destructor proper

extern "C" hkpDefaultToiResourceMgr* sub_141107750(hkpDefaultToiResourceMgr* self, unsigned flags) throw(...) {
    hkBaseObject_dtor_075b0(self);
    return havok::FreeDestroyed(self, flags);
}
