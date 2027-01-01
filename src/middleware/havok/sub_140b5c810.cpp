// name: hkpBroadPhaseBorderListener::~hkpBroadPhaseBorderListener  // src: EXE (RTTI: slot 0 of hkpBroadPhaseBorderListener's vtable, the deleting destructor)
// Destroys the broad phase border listener and, if the flags say so, frees its memory.
#include "types/hkpBroadPhaseBorderListener.h"
#include "havok_object.h"
#include "global_names.h"

extern "C" char DAT_1419f4ed8[];  // vtable of hkpBroadPhaseListener

extern "C" hkpBroadPhaseBorderListener* sub_140b5c810(hkpBroadPhaseBorderListener* self, unsigned flags) throw(...) {
    havok::SetVtbl(static_cast<hkpBroadPhaseListener*>(self), hkpBroadPhaseListener_vftable);
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
