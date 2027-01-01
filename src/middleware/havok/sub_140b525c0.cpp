// name: hkpRackAndPinionConstraintData::~hkpRackAndPinionConstraintData  // src: EXE (RTTI: slot 0 of hkpRackAndPinionConstraintData's vtable, the deleting destructor)
// Destroys the rack and pinion constraint data and, if the flags say so, frees its memory.
#include "types/hkpRackAndPinionConstraintData.h"
#include "havok_object.h"

extern "C" hkpRackAndPinionConstraintData* sub_140b525c0(hkpRackAndPinionConstraintData* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
