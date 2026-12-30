// name: hkpGroupFilter::~hkpGroupFilter`adjustor{24}'  // src: HAVOK_SDK (slot 0x3 of hkpShapeCollectionFilter: ~hkpShapeCollectionFilter(); class hkpGroupFilter by the exe's RTTI, vtbl_1419e7338+0x18)
// Adjustor thunk (-0x18) to sub_140b3c530
#include "types/hkpGroupFilter.h"
#include "skd_derived.h"
extern "C" __int64 hkpGroupFilter_dtor(hkpGroupFilter* self, char flags);  // 140b3c530

extern "C" __int64 sub_140b3c500(hkpShapeCollectionFilter* self, char flags) {
    return hkpGroupFilter_dtor(SKD_DERIVED(hkpGroupFilter, self), flags);
}
