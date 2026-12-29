// name: hkpConstrainedSystemFilter::~hkpConstrainedSystemFilter`adjustor{32}'  // src: HAVOK_SDK (slot 0x1 of hkpRayShapeCollectionFilter: ~hkpRayShapeCollectionFilter(); class hkpConstrainedSystemFilter by the exe's RTTI, vtbl_1419fa4f8+0x8)
// sub_140b9bc6c: this-adjustor thunk (-0x20) to sub_140b9bfc0
#include "types/hkpRayShapeCollectionFilter.h"
extern "C" void* hkpConstrainedSystemFilter_dtor_9bfc0(void* self, char flags);  // 140b9bfc0

extern "C" void* sub_140b9bc6c(hkpRayShapeCollectionFilter* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return hkpConstrainedSystemFilter_dtor_9bfc0((char*)subobject - 0x20, deleteFlags);
}
