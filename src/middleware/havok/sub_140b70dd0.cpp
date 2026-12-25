// name: hkpPairCollisionFilter::isCollisionEnabled  // src: HAVOK_SDK (slot of the vtable at +24 of hkpConstraintCollisionFilter, hkpPairCollisionFilter; the class has there hkpPairCollisionFilter::isCollisionEnabled there (same slot count); `this` is the subobject at that offset)
// Pairs of entities do not matter for parts of shapes: only the filter below decides.
#include "havok_filters.h"
#include "types/hkpPairCollisionFilter.h"

extern "C" bool* sub_140b70dd0(const hkpShapeCollectionFilter* base, bool* result, const hkpCollisionInput& input, const hkpCdBody& bodyA, const hkpCdBody& bodyB,
                               const hkpShapeContainer& containerA, const hkpShapeContainer& containerB, unsigned int keyA, unsigned int keyB) {
    const hkpCollisionFilter* childFilter = static_cast<const hkpPairCollisionFilter&>(*base).childFilter;
    bool childResult;
    *result = !childFilter || *havok::Calls(static_cast<const hkpShapeCollectionFilter&>(*childFilter))
                                   .isCollisionEnabled(&childResult, input, bodyA, bodyB, containerA, containerB, keyA, keyB);
    return result;
}
