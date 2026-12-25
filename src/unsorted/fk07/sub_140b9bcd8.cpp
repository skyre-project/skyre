// name: hkpGroupCollisionFilter::~hkpGroupCollisionFilter  // src: GUESS (confidence: medium) (adjustor thunk subtracting 0x18 and forwarding flags to the named scalar deleting destructor)
// Adjustor thunk (-0x18) to sub_140b9c1c0 (scalar deleting destructor).
#include "types/hkpGroupCollisionFilter.h"
#include "skd_derived.h"
extern "C" char* hkpGroupCollisionFilter_dtor_9c1c0(hkpGroupCollisionFilter* self, char flags);  // 140b9c1c0

extern "C" char* sub_140b9bcd8(hkpShapeCollectionFilter* self, char flags) {
    return hkpGroupCollisionFilter_dtor_9c1c0(SKD_DERIVED(hkpGroupCollisionFilter, self), flags);
}
