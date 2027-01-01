// name: hkpPairCollisionFilter::~hkpPairCollisionFilter  // src: EXE (RTTI: slot 0 of hkpPairCollisionFilter's vtable, the deleting destructor)
// The deleting destructor: destroys the object and, if the flags ask for it, frees its memory.
#include "types/hkpPairCollisionFilter.h"
#include "havok_b_delete.h"

extern "C" void hkpPairCollisionFilter_dtor_70a50(hkpPairCollisionFilter* self);  // 140b70a50

extern "C" hkpPairCollisionFilter* sub_140b52200(hkpPairCollisionFilter* self, unsigned flags) throw(...) {
    hkpPairCollisionFilter_dtor_70a50(self);  // ~hkpPairCollisionFilter
    havok::FinishDelete(self, flags, 0x60);
    return self;
}
