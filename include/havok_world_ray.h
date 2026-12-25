// havok_world_ray.h -- rays through the whole world: the broad phase names the bodies a ray may hit, the casters try their shapes.
// Names src: HAVOK_SDK (hkpWorldRayCastInput, hkpRayCollidableFilter) and GUESS (confidence: high) for the helpers (what the code does)
#pragma once
#include "havok_shapes.h"
#include "types/hkpCollidable.h"
#include "types/hkpRayCollidableFilter.h"
#include "types/hkpWorldRayCastInput.h"

namespace havok {

struct RayFilterCalls {
    virtual void Destroy(unsigned int flags);
    virtual bool* isCollisionEnabled(bool* result, const hkpWorldRayCastInput& ray, const hkpCollidable& collidable) const;  // 08
};
__forceinline const RayFilterCalls& Calls(const hkpRayCollidableFilter* filter) { return *(const RayFilterCalls*)filter; }

__forceinline hkpCollidable* CollidableOf(const hkpTypedBroadPhaseHandle* handle) { return (hkpCollidable*)((char*)handle + handle->ownerOffset); }

__forceinline const clib::hkTransformf& WorldTransform(const hkpCdBody& body) { return *(const clib::hkTransformf*)body.motion; }

__forceinline __m128 ToLocal(const clib::hkTransformf& transform, const clib::hkVector4f& point) {
    return hksimd::RotateInverse(transform.rotation, _mm_sub_ps(hksimd::Vec(point), hksimd::Vec(transform.translation)));
}

}  // namespace havok
