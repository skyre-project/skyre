// name: hkpDisableEntityCollisionFilter::~hkpDisableEntityCollisionFilter  // src: EXE (RTTI: slot 0 of hkpDisableEntityCollisionFilter's vtable, the deleting destructor)
// Destroys the disable entity collision filter and, if the flags say so, frees its memory.
#include "types/hkpDisableEntityCollisionFilter.h"
#include "havok_object.h"

extern "C" void hkpDisableEntityCollisionFilter_dtor_a5b10(hkpDisableEntityCollisionFilter* self);  // 140ba5b10: hkpDisableEntityCollisionFilter::~hkpDisableEntityCollisionFilter

extern "C" hkpDisableEntityCollisionFilter* sub_140b9c0c0(hkpDisableEntityCollisionFilter* self, unsigned flags) throw(...) {
    hkpDisableEntityCollisionFilter_dtor_a5b10(self);
    return havok::FreeDestroyed(self, flags);
}
