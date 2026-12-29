// name: hkpCollisionFilterList::~hkpCollisionFilterList`adjustor{32}'  // src: HAVOK_SDK (slot 0x1 of hkpRayShapeCollectionFilter: ~hkpRayShapeCollectionFilter(); class hkpCollisionFilterList by the exe's RTTI, vtbl_1419e9a50+0x8)
// sub_140b3db44: deleting destructor adjustor thunk (-0x20) to sub_140b3dcb0
#include "types/hkpCollisionFilterList.h"
#include "skd_derived.h"
extern "C" __int64 hkpCollisionFilterList_dtor_3dcb0(hkpCollisionFilterList* self, char flags);  // 140b3dcb0

extern "C" __int64 sub_140b3db44(hkpRayShapeCollectionFilter* self, char flags) {
    return hkpCollisionFilterList_dtor_3dcb0(SKD_DERIVED(hkpCollisionFilterList, self), flags);
}
