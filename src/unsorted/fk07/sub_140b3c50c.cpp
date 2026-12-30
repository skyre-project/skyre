// name: hkpGroupFilter::~hkpGroupFilter`adjustor{32}'  // src: HAVOK_SDK (slot 0x1 of hkpRayShapeCollectionFilter: ~hkpRayShapeCollectionFilter(); class hkpGroupFilter by the exe's RTTI, vtbl_1419e7360+0x8)
// Adjustor thunk (-0x20) forwarding to sub_140b3c530
#include "types/hkpGroupFilter.h"
#include "skd_derived.h"
extern "C" __int64 hkpGroupFilter_dtor(hkpGroupFilter* self, char flags);  // 140b3c530

extern "C" __int64 sub_140b3c50c(hkpRayShapeCollectionFilter* self, char flags) {
    return hkpGroupFilter_dtor(SKD_DERIVED(hkpGroupFilter, self), flags);
}
