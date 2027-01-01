// name: hkpEntityEntityBroadPhaseListener::~hkpEntityEntityBroadPhaseListener  // src: EXE (RTTI: slot 0 of hkpEntityEntityBroadPhaseListener's vtable, the deleting destructor)
// Destroys the entity entity broad phase listener and, if the flags say so, frees its memory.
#include "types/hkpEntityEntityBroadPhaseListener.h"
#include "havok_object.h"
#include "global_names.h"

extern "C" char DAT_1419f4ed8[];  // vtable of hkpBroadPhaseListener

extern "C" hkpEntityEntityBroadPhaseListener* sub_140b7b540(hkpEntityEntityBroadPhaseListener* self, unsigned flags) throw(...) {
    havok::SetVtbl(static_cast<hkpBroadPhaseListener*>(self), hkpBroadPhaseListener_vftable);
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
