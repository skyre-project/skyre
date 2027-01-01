// name: hkpConstraintCollisionFilter::~hkpConstraintCollisionFilter  // src: EXE (RTTI: slot 0 of hkpConstraintCollisionFilter's vtable, the deleting destructor)
// Destroys the constraint collision filter and, if the flags say so, frees its memory.
#include "types/hkpConstraintCollisionFilter.h"
#include "havok_object.h"

extern "C" void hkpConstraintCollisionFilter_dtor_71850(hkpConstraintCollisionFilter* self);  // 140b71850: the destructor proper

extern "C" hkpConstraintCollisionFilter* sub_140b51cd0(hkpConstraintCollisionFilter* self, unsigned flags) throw(...) {
    hkpConstraintCollisionFilter_dtor_71850(self);
    return havok::FreeDestroyed(self, flags);
}
