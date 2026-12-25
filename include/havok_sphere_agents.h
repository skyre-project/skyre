// havok_sphere_agents.h -- the collision of a sphere with a triangle (hkpSphereTriangleAgent) and what its functions share with
// the other agents for spheres.
// Names src: HAVOK_SDK (hkpSphereTriangleAgent), LE_MAP (hkpCollideTriangleUtil, ClosestPointTriangleCache) and GUESS
// (confidence: high) for the helpers (what the code does)
#pragma once
#include "havok_shapes.h"
#include "havok_timer.h"
#include "types/hkpCdBody.h"
#include "types/hkpCdBodyPairCollector.h"
#include "types/hkpConvexShape.h"
#include "types/hkpSphereTriangleAgent.h"

namespace havok {

struct ClosestPointTriangleCache {  // hkpCollideTriangleUtil::ClosestPointTriangleCache
    float inverseBaBa;              // 00
    float inverseBcBc;              // 04
    float inverseBaBc;              // 08
    float inverseLength;            // 0C
};
struct ClosestPointTriangleResult {  // hkpCollideTriangleUtil::ClosestPointTriangleResult
    __m128 direction;                // 00  from the triangle to the point
    float distance;                  // 10
};
static_assert(sizeof(ClosestPointTriangleCache) == 0x10 && offsetof(ClosestPointTriangleResult, distance) == 0x10, "closest point layout");

struct SphereTriangleAgent : hkpSphereTriangleAgent {
    unsigned short contactPointId;            // 18
    unsigned short pad1A;                     // 1A
    ClosestPointTriangleCache triangleCache;  // 1C
};
static_assert(offsetof(SphereTriangleAgent, triangleCache) == 0x1C, "SphereTriangleAgent layout");

}  // namespace havok

// setupClosestPointTriangleCache
extern "C" void hkpCollideTriangleUtil_setupClosestPointTriangleCache(const clib::hkVector4f* vertices, havok::ClosestPointTriangleCache* cache);  // 140c938a0
// closestPointTriangle; `feature` gets the part of the triangle that is nearest and may be null
extern "C" int hkpCollideTriangleUtil_closestPointTriangle(const __m128* position, const clib::hkVector4f* vertices, const havok::ClosestPointTriangleCache* cache,
                             havok::ClosestPointTriangleResult* result, void* feature);

namespace havok {

__forceinline const clib::hkTransformf& TransformOf(const hkpCdBody& body) { return *(const clib::hkTransformf*)body.motion; }
__forceinline const __m128& PositionOf(const hkpCdBody& body) { return hksimd::Vec(TransformOf(body).translation); }

// Distances that are not numbers count as touching.
__forceinline bool SphereTouchesTriangle(const hkpCdBody& sphereBody, const hkpCdBody& triangleBody, const ClosestPointTriangleCache& cache) {
    const auto* sphere = (const hkpConvexShape*)sphereBody.shape;
    const auto* triangle = (const TriangleShape*)triangleBody.shape;
    const __m128 centre = hksimd::RotateInverse(TransformOf(triangleBody).rotation, _mm_sub_ps(PositionOf(sphereBody), PositionOf(triangleBody)));
    ClosestPointTriangleResult closest;
    hkpCollideTriangleUtil_closestPointTriangle(&centre, triangle->vertices, &cache, &closest, nullptr);
    return !(closest.distance >= triangle->radius + sphere->radius);
}

}  // namespace havok
