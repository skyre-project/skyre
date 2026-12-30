// name: hkpCollisionFilter::~hkpCollisionFilter`adjustor{32}'  // src: COMMONLIB (vtable slot 0x1: virtual ~hkpRayShapeCollectionFilter())
// sub_140b3ce10: adjustor thunk (-0x20) to sub_140b3ce30
#include "types/hkpCollisionFilter.h"
#include "skd_derived.h"
extern "C" void* hkpCollisionFilter_dtor(hkpCollisionFilter* self, char flags);  // 140b3ce30

extern "C" void* sub_140b3ce10(hkpRayShapeCollectionFilter* self, char deleteFlags /* src: GUESS (medium) */) {
    return hkpCollisionFilter_dtor(SKD_DERIVED(hkpCollisionFilter, self), deleteFlags);
}
