// name: hkpGroupCollisionFilter::isCollisionEnabled  // src: HAVOK_SDK (slot of the vtable at +32 of hkpGroupCollisionFilter; the class has there hkpGroupCollisionFilter::isCollisionEnabled there (same slot count); `this` is the subobject at that offset)
// A ray and a shape of a container: the collision groups of both decide.
#include "havok_filters.h"
#include "havok_shapes.h"
#include "types/hkpGroupCollisionFilter.h"

extern "C" void hkpGroupCollisionFilter_isCollisionEnabled_a60c0(const hkpGroupCollisionFilter* self, bool* result, unsigned int infoA, unsigned int infoB);  // 140ba60c0: isCollisionEnabled

extern "C" bool* sub_140ba6480(const hkpRayShapeCollectionFilter* self, bool* result, const hkpShapeRayCastInput* ray, const hkpShape* /*shape*/,
                               const havok::ContainerCalls* container, unsigned int key) {
    const unsigned int shapeInfo = container->getCollisionFilterInfo(key);
    hkpGroupCollisionFilter_isCollisionEnabled_a60c0(&static_cast<const hkpGroupCollisionFilter&>(*self), result, ray->filterInfo, shapeInfo);
    return result;
}
