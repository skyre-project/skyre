// name: hkpCollisionFilterList::~hkpCollisionFilterList`adjustor{40}'  // src: HAVOK_SDK (slot 0x0 of hkpRayCollidableFilter: ~hkpRayCollidableFilter(); class hkpCollisionFilterList by the exe's RTTI, vtbl_1419e9a68+0x0)
// Adjuster thunk to sub_140b3dcb0 (-0x28)
#include "types/hkpCollisionFilterList.h"
#include "skd_derived.h"
extern "C" __int64 hkpCollisionFilterList_dtor_3dcb0(hkpCollisionFilterList* self, char flags);  // 140b3dcb0

extern "C" __int64 sub_140b3db50(hkpRayCollidableFilter* self, char flags) {
    return hkpCollisionFilterList_dtor_3dcb0(SKD_DERIVED(hkpCollisionFilterList, self), flags);
}
