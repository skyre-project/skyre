// name: hkpBreakableConstraintData::~hkpBreakableConstraintData  // src: EXE (RTTI: slot 0 of hkpBreakableConstraintData's vtable, the deleting destructor)
// Destroys the breakable constraint data and, if the flags say so, frees its memory.
#include "types/hkpBreakableConstraintData.h"
#include "havok_object.h"

extern "C" void hkpBreakableConstraintData_dtor_76080(hkpBreakableConstraintData* self);  // 140b76080: hkpBreakableConstraintData::~hkpBreakableConstraintData

extern "C" hkpBreakableConstraintData* sub_140b767a0(hkpBreakableConstraintData* self, unsigned flags) throw(...) {
    hkpBreakableConstraintData_dtor_76080(self);
    return havok::FreeDestroyed(self, flags);
}
