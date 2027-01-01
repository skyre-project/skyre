// name: hkpPulleyConstraintData::~hkpPulleyConstraintData  // src: EXE (RTTI: slot 0 of hkpPulleyConstraintData's vtable, the deleting destructor)
// Destroys the pulley constraint data and, if the flags say so, frees its memory.
#include "types/hkpPulleyConstraintData.h"
#include "havok_object.h"

extern "C" hkpPulleyConstraintData* sub_140b52530(hkpPulleyConstraintData* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
