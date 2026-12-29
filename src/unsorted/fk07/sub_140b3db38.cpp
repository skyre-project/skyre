// name: hkpCollisionFilterList::~hkpCollisionFilterList`adjustor{24}'  // src: HAVOK_SDK (slot 0x3 of hkpShapeCollectionFilter: ~hkpShapeCollectionFilter(); class hkpCollisionFilterList by the exe's RTTI, vtbl_1419e9a28+0x18)
// Adjustor thunk for sub_140b3dcb0 (offset -0x18)
#include "types/hkpCollisionFilterList.h"
#include "skd_derived.h"
extern "C" __int64 hkpCollisionFilterList_dtor_3dcb0(hkpCollisionFilterList* self, char flags);  // 140b3dcb0

extern "C" __int64 sub_140b3db38(hkpShapeCollectionFilter* self, char flags) {
    return hkpCollisionFilterList_dtor_3dcb0(SKD_DERIVED(hkpCollisionFilterList, self), flags);
}
