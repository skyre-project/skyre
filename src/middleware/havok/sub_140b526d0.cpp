// name: hkpRagdollLimitsData::~hkpRagdollLimitsData  // src: EXE (RTTI: slot 0 of hkpRagdollLimitsData's vtable, the deleting destructor)
// Destroys the ragdoll limits data and, if the flags say so, frees its memory.
#include "types/hkpRagdollLimitsData.h"
#include "havok_object.h"

extern "C" hkpRagdollLimitsData* sub_140b526d0(hkpRagdollLimitsData* self, unsigned flags) throw(...) {
    havok::DestroyBase(self);
    return havok::FreeDestroyed(self, flags);
}
