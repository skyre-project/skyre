// name: hkpPhantomBroadPhaseListener::~hkpPhantomBroadPhaseListener  // src: EXE (RTTI: slot 0 of hkpPhantomBroadPhaseListener's vtable, the deleting destructor)
// Destroys the phantom broad phase listener and, if the flags say so, frees its memory.
#include "types/hkpPhantomBroadPhaseListener.h"
#include "havok_object.h"
#include "global_names.h"

extern "C" char DAT_1419f4ed8[];  // vtable of hkpBroadPhaseListener

extern "C" hkpPhantomBroadPhaseListener* sub_140b5cbe0(hkpPhantomBroadPhaseListener* self, unsigned flags) throw(...) {
    havok::SetVtbl(static_cast<hkpBroadPhaseListener*>(self), hkpBroadPhaseListener_vftable);
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
