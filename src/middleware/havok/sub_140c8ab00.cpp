// name: hkpTransformAgent::~hkpTransformAgent  // src: EXE (RTTI: slot 0 of hkpTransformAgent's vtable, the deleting destructor)
// Destroys the transform agent and, if the flags say so, frees its memory.
#include "types/hkpTransformAgent.h"
#include "havok_object.h"

extern "C" hkpTransformAgent* sub_140c8ab00(hkpTransformAgent* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
