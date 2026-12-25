// name: hkpGroupFilter::isCollisionEnabled  // src: HAVOK_SDK (slot of the vtable at +32 of hkpGroupFilter; the class has there hkpGroupFilter::isCollisionEnabled there (same slot count); `this` is the subobject at that offset)
// Whether a ray may hit a child shape.
#include "havok_shapes.h"
#include "types/hkpGroupFilter.h"

extern "C" bool* hkpGroupFilter_isCollisionEnabled_3c490(const hkpGroupFilter* self, bool* result, unsigned int infoA, unsigned int infoB);  // 140b3c490: isCollisionEnabled

extern "C" bool* sub_140b3c400(const hkpRayShapeCollectionFilter* self, bool* result, const hkpShapeRayCastInput* ray, const hkpShape* shape,
                               const havok::ContainerCalls* container, unsigned int key) {
    const unsigned int shapeInfo = container->getCollisionFilterInfo(key);
    hkpGroupFilter_isCollisionEnabled_3c490(&static_cast<const hkpGroupFilter&>(*self), result, ray->filterInfo, shapeInfo);
    return result;
}
