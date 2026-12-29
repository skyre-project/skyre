// name: hkpCollisionFilterList::~hkpCollisionFilterList`adjustor{16}'  // src: HAVOK_SDK (slot 0x0 of hkpCollidableCollidableFilter: ~hkpCollidableCollidableFilter(); class hkpCollisionFilterList by the exe's RTTI, vtbl_1419e9a10+0x0)
// This-adjustor thunk (-0x10) forwarding to sub_140b3dcb0.
#include "types/hkpCollisionFilterList.h"
#include "skd_derived.h"
extern "C" __int64 hkpCollisionFilterList_dtor_3dcb0(hkpCollisionFilterList* self, char flags);  // 140b3dcb0

extern "C" __int64 sub_140b3db2c(hkpCollidableCollidableFilter* self, char flags) {
    return hkpCollisionFilterList_dtor_3dcb0(SKD_DERIVED(hkpCollisionFilterList, self), flags);
}
