// name: hkpSimpleWorldRayCaster::addBroadPhaseHandle  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x1 of hkpBroadPhaseCastCollector; Havok's name for it; CommonLib: AddBroadPhaseHandle)
// Tries the shape of a body that the broad phase named, and remembers the hit if it is the closest so far. Returns how far along the
// ray the closest hit is.
#include "havok_world_ray.h"
#include "types/hkpSimpleWorldRayCaster.h"
#include "types/hkpWorldRayCastOutput.h"

extern "C" float sub_140c04950(hkpSimpleWorldRayCaster* self, const hkpTypedBroadPhaseHandle* handle, int rayIndex) {
    hkpCollidable* collidable = havok::CollidableOf(handle);
    if (!collidable->shape) return self->result->hitFraction;

    const hkpWorldRayCastInput& ray = self->input[rayIndex];
    bool flag;
    if (!*havok::Calls(self->filter).isCollisionEnabled(&flag, ray, *collidable)) return self->result->hitFraction;

    const clib::hkTransformf& transform = havok::WorldTransform(*collidable);
    hksimd::Vec(self->shapeInput.from) = havok::ToLocal(transform, ray.from);
    hksimd::Vec(self->shapeInput.to) = havok::ToLocal(transform, ray.to);
    self->shapeInput.filterInfo = ray.filterInfo;
    const bool isHit = *havok::Calls(collidable->shape).castRayImpl(&flag, self->shapeInput, *self->result);
    hkpWorldRayCastOutput* result = self->result;
    if (isHit) {
        result->rootCollidable = collidable;
        hksimd::Vec(result->normal) = hksimd::Rotate(transform.rotation, hksimd::Vec(result->normal));
    }
    return result->hitFraction;
}
