// name: hkpGroupCollisionFilter::isCollisionEnabled  // src: HAVOK_SDK (slot of the vtable at +24 of hkpGroupCollisionFilter; the class has there hkpGroupCollisionFilter::isCollisionEnabled there (same slot count); `this` is the subobject at that offset)
// Two shapes of two containers: the collision groups of both decide.
#include "havok_filters.h"
#include "havok_shapes.h"
#include "types/hkpGroupCollisionFilter.h"

extern "C" void hkpGroupCollisionFilter_isCollisionEnabled_a60c0(const hkpGroupCollisionFilter* self, bool* result, unsigned int infoA, unsigned int infoB);  // 140ba60c0: isCollisionEnabled

extern "C" bool* sub_140ba6410(const hkpShapeCollectionFilter* self, bool* result, const hkpCollisionInput* /*input*/, const hkpCdBody* /*bodyA*/,
                               const hkpCdBody* /*bodyB*/, const havok::ContainerCalls* containerA, const havok::ContainerCalls* containerB,
                               unsigned int keyA, unsigned int keyB) {
    const unsigned int infoA = containerA->getCollisionFilterInfo(keyA);
    const unsigned int infoB = containerB->getCollisionFilterInfo(keyB);
    hkpGroupCollisionFilter_isCollisionEnabled_a60c0(&static_cast<const hkpGroupCollisionFilter&>(*self), result, infoA, infoB);
    return result;
}
