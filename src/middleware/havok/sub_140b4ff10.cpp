// name: hkpConstraintData::~hkpConstraintData  // src: COMMONLIB (vtable slot 0x0: ~hkpConstraintData() override)
// Destroys the constraint data and, if the flags say so, frees its memory.
#include "types/hkpConstraintData.h"
#include "havok_object.h"

extern "C" hkpConstraintData* sub_140b4ff10(hkpConstraintData* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
