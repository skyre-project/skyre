// name: hkpNullCollisionFilter::~hkpNullCollisionFilter  // src: EXE (RTTI: slot 0 of hkpNullCollisionFilter's vtable, the deleting destructor)
// Destroys the null collision filter and, if the flags say so, frees its memory.
#include "types/hkpNullCollisionFilter.h"
#include "havok_object.h"

extern "C" void hkpRayCollidableFilter_dtor_3cef0(hkpNullCollisionFilter* self);  // 140b3cef0: the destructor proper

extern "C" hkpNullCollisionFilter* sub_140b36700(hkpNullCollisionFilter* self, unsigned flags) throw(...) {
    hkpRayCollidableFilter_dtor_3cef0(self);
    return havok::FreeDestroyed(self, flags);
}
