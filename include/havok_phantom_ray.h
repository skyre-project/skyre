// havok_phantom_ray.h -- casting rays against what overlaps a phantom (hkpAabbPhantom::castRay).
// src: GUESS (confidence: high) (shared by the two castRay functions)
#pragma once
#include "havok_shapes.h"
#include "havok_timer.h"
#include "types/hkpAabbPhantom.h"
#include "types/hkpCollidable.h"
#include "types/hkpCollisionFilter.h"
#include "types/hkpWorld.h"
#include "types/hkpWorldRayCastInput.h"

namespace havok {

// The filter for the parts of shapes: the world's, if the caller wants one.
__forceinline hkpRayShapeCollectionFilter* RayFilter(const hkpAabbPhantom* phantom, const hkpWorldRayCastInput& input) {
    if (!input.enableShapeCollectionFilter) return nullptr;
    hkpCollisionFilter* filter = phantom->world->collisionFilter;
    return filter ? static_cast<hkpRayShapeCollectionFilter*>(filter) : nullptr;
}

// Puts a ray of the world into the space of a body.
__forceinline void SetLocalRay(hkpShapeRayCastInput& local, const hkpWorldRayCastInput& ray, const clib::hkTransformf& body) {
    hksimd::Vec(local.from) = hksimd::RotateInverse(body.rotation, _mm_sub_ps(hksimd::Vec(ray.from), hksimd::Vec(body.translation)));
    hksimd::Vec(local.to) = hksimd::RotateInverse(body.rotation, _mm_sub_ps(hksimd::Vec(ray.to), hksimd::Vec(body.translation)));
}

}  // namespace havok
