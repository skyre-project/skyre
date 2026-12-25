// name: hkpConstrainedSystemFilter::isCollisionEnabled  // src: HAVOK_SDK (slot of the vtable at +32 of hkpConstrainedSystemFilter; the class has there hkpConstrainedSystemFilter::isCollisionEnabled there (same slot count); `this` is the subobject at that offset)
// Rays do not care about constraints: the other filter decides, if there is one.
#include "havok_filters.h"
#include "types/hkpConstrainedSystemFilter.h"

extern "C" bool* sub_140ba5990(const hkpRayShapeCollectionFilter* self, bool* result, const hkpShapeRayCastInput* input, const hkpShape* shape,
                               const hkpShapeContainer* container, unsigned int key) {
    const hkpCollisionFilter* otherFilter = static_cast<const hkpConstrainedSystemFilter&>(*self).otherFilter;
    bool otherResult;
    *result = !otherFilter || *havok::Calls(static_cast<const hkpRayShapeCollectionFilter&>(*otherFilter))
                                   .isCollisionEnabled(&otherResult, *input, *shape, *container, key);
    return result;
}
