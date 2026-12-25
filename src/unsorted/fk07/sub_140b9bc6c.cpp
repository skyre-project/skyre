// name: hkpConstrainedSystemFilter::~hkpConstrainedSystemFilter`adjustor{32}'  // src: HAVOK_SDK (slot 0x1 of hkpRayShapeCollectionFilter: ~hkpRayShapeCollectionFilter(); class hkpConstrainedSystemFilter by the exe's RTTI, vtbl_1419fa4f8+0x8)
// sub_140b9bc6c: this-adjustor thunk (-0x20) to sub_140b9bfc0
#include "types/hkpRayShapeCollectionFilter.h"
extern "C" void* hkpConstrainedSystemFilter_dtor_9bfc0(void* a1, char a2);  // 140b9bfc0

extern "C" void* sub_140b9bc6c(hkpRayShapeCollectionFilter* a1, char a2) {
    return hkpConstrainedSystemFilter_dtor_9bfc0((char*)a1 - 0x20, a2);
}
