// name: hkpCollisionFilter::~hkpCollisionFilter`adjustor{40}'  // src: COMMONLIB (vtable slot 0x0: virtual ~hkpRayCollidableFilter())
// sub_140b3ce1c: adjustor thunk (-0x28) to scalar deleting destructor sub_140b3ce30
#include "types/hkpCollisionFilter.h"
#include "skd_derived.h"
extern "C" void* hkpCollisionFilter_dtor(hkpCollisionFilter* self, char flags);  // 140b3ce30

extern "C" void* sub_140b3ce1c(hkpRayCollidableFilter* self, char deleteFlags /* src: GUESS (medium) */) {
    return hkpCollisionFilter_dtor(SKD_DERIVED(hkpCollisionFilter, self), deleteFlags);
}
