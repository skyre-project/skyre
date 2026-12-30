// name: hkpCollisionFilter::~hkpCollisionFilter`adjustor{24}'  // src: COMMONLIB (vtable slot 0x3: virtual ~hkpShapeCollectionFilter())
// sub_140b3ce04 — [thunk] adjustor thunk (-0x18) to sub_140b3ce30
#include "types/hkpCollisionFilter.h"
#include "skd_derived.h"
extern "C" void* hkpCollisionFilter_dtor(hkpCollisionFilter* self, char flags);  // 140b3ce30

extern "C" void* sub_140b3ce04(hkpShapeCollectionFilter* self, char deleteFlags /* src: GUESS (medium) */) {
    return hkpCollisionFilter_dtor(SKD_DERIVED(hkpCollisionFilter, self), deleteFlags);
}
