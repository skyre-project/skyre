// havok_filters.h -- the virtual functions of Havok's collision filters with the signatures retail calls them with (a hkBool
// comes back through a pointer). hkpCollisionFilter holds these four interfaces at 10, 18, 20 and 28.
// Names src: HAVOK_SDK (hkpCollidableCollidableFilter, hkpShapeCollectionFilter, hkpRayShapeCollectionFilter)
#pragma once
#include <stdint.h>
#include "types/hkpCollidable.h"
#include "types/hkpCollisionFilter.h"

struct hkpCollisionInput;
struct hkpEntity;
struct hkpShape;
struct hkpShapeContainer;
struct hkpShapeRayCastInput;

namespace havok {

struct CollidableFilterCalls {
    virtual void Destroy(unsigned int flags);
    virtual bool* isCollisionEnabled(bool* result, const hkpCollidable& a, const hkpCollidable& b) const;  // 08
};
struct ShapeCollectionFilterCalls {
    virtual bool* isCollisionEnabled(bool* result, const hkpCollisionInput& input, const hkpCdBody& bodyA, const hkpCdBody& bodyB,
                                     const hkpShapeContainer& containerA, const hkpShapeContainer& containerB, unsigned int keyA,
                                     unsigned int keyB) const;  // 00
};
struct RayShapeCollectionFilterCalls {
    virtual bool* isCollisionEnabled(bool* result, const hkpShapeRayCastInput& input, const hkpShape& shape,
                                     const hkpShapeContainer& container, unsigned int key) const;  // 00
};

__forceinline const CollidableFilterCalls& Calls(const hkpCollidableCollidableFilter& filter) { return (const CollidableFilterCalls&)filter; }
__forceinline const ShapeCollectionFilterCalls& Calls(const hkpShapeCollectionFilter& filter) { return (const ShapeCollectionFilterCalls&)filter; }
__forceinline const RayShapeCollectionFilterCalls& Calls(const hkpRayShapeCollectionFilter& filter) { return (const RayShapeCollectionFilterCalls&)filter; }

// The entity a collidable belongs to; null for phantoms.
constexpr int kBroadPhaseEntity = 1;  // hkpWorldObject::BROAD_PHASE_ENTITY
__forceinline const hkpEntity* EntityOf(const hkpCollidable& collidable) {
    if (collidable.broadPhaseHandle.type != kBroadPhaseEntity) return nullptr;
    return (const hkpEntity*)((const char*)&collidable + collidable.ownerOffset);
}

}  // namespace havok
