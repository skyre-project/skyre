// name: hkpPairCollisionFilter::isCollisionEnabled  // src: HAVOK_SDK (slot of the vtable at +32 of hkpConstraintCollisionFilter, hkpPairCollisionFilter; the class has there hkpPairCollisionFilter::isCollisionEnabled there (same slot count); `this` is the subobject at that offset)
// Pairs of entities do not matter for rays: only the filter below decides.
#include "havok_filters.h"
#include "types/hkpPairCollisionFilter.h"

extern "C" bool* sub_140b70e60(const hkpRayShapeCollectionFilter* base, bool* result, const hkpShapeRayCastInput& input, const hkpShape& shape,
                               const hkpShapeContainer& container, unsigned int key) {
    const hkpCollisionFilter* childFilter = static_cast<const hkpPairCollisionFilter&>(*base).childFilter;
    bool childResult;
    *result = !childFilter || *havok::Calls(static_cast<const hkpRayShapeCollectionFilter&>(*childFilter)).isCollisionEnabled(&childResult, input, shape, container, key);
    return result;
}
