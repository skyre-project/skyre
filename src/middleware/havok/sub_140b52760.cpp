// name: hkpRotationalConstraintData::~hkpRotationalConstraintData  // src: EXE (RTTI: slot 0 of hkpRotationalConstraintData's vtable, the deleting destructor)
// Destroys the rotational constraint data and, if the flags say so, frees its memory.
#include "types/hkpRotationalConstraintData.h"
#include "havok_object.h"

extern "C" hkpRotationalConstraintData* sub_140b52760(hkpRotationalConstraintData* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
