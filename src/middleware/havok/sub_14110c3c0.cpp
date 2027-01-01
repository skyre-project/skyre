// name: hkpDeferredConstraintOwner::~hkpDeferredConstraintOwner  // src: EXE (RTTI: slot 0 of hkpDeferredConstraintOwner's vtable, the deleting destructor)
// Destroys the deferred constraint owner and, if the flags say so, frees its memory.
#include "types/hkpDeferredConstraintOwner.h"
#include "havok_object.h"

extern "C" hkpDeferredConstraintOwner* sub_14110c3c0(hkpDeferredConstraintOwner* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed<0x650>(self, flags);
}
