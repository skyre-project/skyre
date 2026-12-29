// name: hkpNullCollisionFilter::~hkpNullCollisionFilter`adjustor{16}'  // src: HAVOK_SDK (slot 0x0 of hkpCollidableCollidableFilter: ~hkpCollidableCollidableFilter(); class hkpNullCollisionFilter by the exe's RTTI, vtbl_1419e6948+0x0)
// Adjustor thunk (-0x10) to scalar deleting destructor sub_140b36700.
#include "types/hkpNullCollisionFilter.h"
#include "skd_derived.h"

extern "C" char* hkpNullCollisionFilter_dtor(hkpNullCollisionFilter* self, char flags);  // 140b36700

extern "C" char* sub_140b364fc(hkpCollidableCollidableFilter* self, char flags) {
    return hkpNullCollisionFilter_dtor(SKD_DERIVED(hkpNullCollisionFilter, self), flags);
}
