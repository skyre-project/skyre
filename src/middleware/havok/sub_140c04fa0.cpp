// name: hkpWorldRayCaster::addBroadPhaseHandle  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x1 of hkpBroadPhaseCastCollector; Havok's name for it; CommonLib: AddBroadPhaseHandle)
// Gives the hits of a ray with a body that the broad phase named to the ray's collector. Returns the fraction of the ray from which
// on the collector wants no more hits.
#include "havok_world_ray.h"
#include "types/hkpRayHitCollector.h"
#include "types/hkpWorldRayCaster.h"

extern "C" float sub_140c04fa0(hkpWorldRayCaster* self, const hkpTypedBroadPhaseHandle* handle, int rayIndex) {
    hkpCollidable* collidable = havok::CollidableOf(handle);
    auto* collector = (hkpRayHitCollector*)((char*)self->collectorBase + rayIndex * self->collectorStriding);
    if (!collidable->shape) return collector->earlyOutHitFraction;

    const hkpWorldRayCastInput& ray = self->input[rayIndex];
    bool flag;
    if (*havok::Calls(self->filter).isCollisionEnabled(&flag, ray, *collidable)) {
        const clib::hkTransformf& transform = havok::WorldTransform(*collidable);
        hksimd::Vec(self->shapeInput.from) = havok::ToLocal(transform, self->input[0].from);  // all rays start where the first one does
        hksimd::Vec(self->shapeInput.to) = havok::ToLocal(transform, ray.to);
        self->shapeInput.filterInfo = ray.filterInfo;
        havok::Calls(collidable->shape).castRayWithCollectorImpl(self->shapeInput, *collidable, *collector);
    }
    return collector->earlyOutHitFraction;
}
