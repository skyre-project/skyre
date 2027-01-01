// name: hkpCollisionCallbackUtil::~hkpCollisionCallbackUtil  // src: EXE (RTTI: slot 0 of hkpCollisionCallbackUtil's vtable, the deleting destructor)
// Destroys the collision callback util and, if the flags say so, frees its memory.
#include "types/hkpCollisionCallbackUtil.h"
#include "havok_object.h"
#include "global_names.h"  // global names

extern "C" void hkBaseObject_dtor_5c710(hkpEndOfStepCallbackUtil* self);  // 140b5c710: hkpEndOfStepCallbackUtil::~hkpEndOfStepCallbackUtil
extern "C" char DAT_1419f2798[];  // vtable of hkpConstraintListener

extern "C" hkpCollisionCallbackUtil* sub_140b5c900(hkpCollisionCallbackUtil* self, unsigned flags) throw(...) {
    hkBaseObject_dtor_5c710(&self->endOfStepCallbackUtil);
    havok::SetVtbl(static_cast<hkpConstraintListener*>(self), hkpConstraintListener_vftable);
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
