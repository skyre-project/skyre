// name: hkpGroupFilter::isCollisionEnabled  // src: HAVOK_SDK (slot of the vtable at +24 of hkpGroupFilter; the class has there hkpGroupFilter::isCollisionEnabled there (same slot count); `this` is the subobject at that offset)
// Whether two child shapes may collide. A child without filter information of its own (-1) uses that of the whole body.
#include "havok_shapes.h"
#include "types/hkpCollidable.h"
#include "types/hkpGroupFilter.h"

extern "C" bool* hkpGroupFilter_isCollisionEnabled_3c490(const hkpGroupFilter* self, bool* result, unsigned int infoA, unsigned int infoB);  // 140b3c490: isCollisionEnabled

static __forceinline unsigned int FilterInfo(const havok::ContainerCalls* container, unsigned int key, const hkpCdBody* body) {
    constexpr unsigned int kUseParent = 0xFFFFFFFF;
    const unsigned int info = container->getCollisionFilterInfo(key);
    if (info != kUseParent) return info;
    while (body->parent) body = body->parent;
    return ((const hkpCollidable*)body)->broadPhaseHandle.collisionFilterInfo;
}

extern "C" bool* sub_140b3c350(const hkpShapeCollectionFilter* self, bool* result, const void* input, const hkpCdBody* bodyA, const hkpCdBody* bodyB,
                               const havok::ContainerCalls* containerA, const havok::ContainerCalls* containerB, unsigned int keyA, unsigned int keyB) {
    const unsigned int infoA = FilterInfo(containerA, keyA, bodyA);
    const unsigned int infoB = FilterInfo(containerB, keyB, bodyB);
    hkpGroupFilter_isCollisionEnabled_3c490(&static_cast<const hkpGroupFilter&>(*self), result, infoA, infoB);
    return result;
}
