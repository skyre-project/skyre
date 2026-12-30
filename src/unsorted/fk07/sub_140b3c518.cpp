// name: hkpGroupFilter::~hkpGroupFilter`adjustor{40}'  // src: HAVOK_SDK (slot 0x0 of hkpRayCollidableFilter: ~hkpRayCollidableFilter(); class hkpGroupFilter by the exe's RTTI, vtbl_1419e7378+0x0)
// Adjustor thunk (-0x28) forwarding to deleting destructor sub_140b3c530
#include "types/hkpGroupFilter.h"
#include "skd_derived.h"
extern "C" __int64 hkpGroupFilter_dtor(hkpGroupFilter* self, char flags);  // 140b3c530

extern "C" __int64 sub_140b3c518(hkpRayCollidableFilter* self, char flags) {
    return hkpGroupFilter_dtor(SKD_DERIVED(hkpGroupFilter, self), flags);
}
