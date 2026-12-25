// havok_capsule_agents.h -- what the collision agents for capsules against capsules and triangles share: the shapes with their
// vertices, and the functions that measure the distance.
// Names src: LE_MAP (hkCollideCapsuleUtilCapsVsTri, hkCollideCapsuleUtilClostestPointCapsVsCaps, hkpCollideTriangleUtil),
// HAVOK_SDK (hkLineSegmentUtil) and GUESS (confidence: high) for the helper
#pragma once
#include <stddef.h>
#include "havok_shapes.h"
#include "havok_sphere_agents.h"
#include "havok_timer.h"
#include "types/hkContactPoint.h"

namespace havok {

struct CapsuleShape {              // hkpCapsuleShape with its two vertices as an array
    unsigned char unk00[0x20];     // 00
    float radius;                  // 20
    unsigned char pad24[0x30 - 0x24];  // 24
    clib::hkVector4f vertices[2];  // 30
};
static_assert(offsetof(CapsuleShape, radius) == 0x20 && offsetof(CapsuleShape, vertices) == 0x30, "CapsuleShape layout");

struct PointTriangleDistanceCache {  // hkpCollideTriangleUtil::PointTriangleDistanceCache
    float invEdgeLengths[3];         // 00
    float invNormalLength;           // 0C
    float normalLength;              // 10
};
static_assert(sizeof(PointTriangleDistanceCache) == 0x14, "PointTriangleDistanceCache layout");

struct ClosestSegmentPoints {      // hkLineSegmentUtil::ClosestLineSegLineSegResult
    __m128 closestPointA;          // 00
    __m128 closestAminusClosestB;  // 10
    float distanceSquared;         // 20
};
static_assert(offsetof(ClosestSegmentPoints, distanceSquared) == 0x20, "ClosestSegmentPoints layout");

constexpr int kCapsulesTouch = 0;  // HK_SUCCESS: closer than the tolerance

// The vertices of a body's shape in world space.
template <int kNumVertices>
__forceinline void ToWorld(const hkpCdBody& body, const clib::hkVector4f (&local)[kNumVertices], __m128 (&world)[kNumVertices]) {
    for (int i = kNumVertices - 1; i >= 0; --i) world[i] = hksimd::TransformPoint(TransformOf(body), hksimd::Vec(local[i]));
}

}  // namespace havok

extern "C" int hkCollideCapsuleUtilClostestPointCapsVsCaps(const __m128* capsuleA, float radiusA, const __m128* capsuleB, float radiusB, float tolerance,
                             hkContactPoint* contact);  // hkCollideCapsuleUtilClostestPointCapsVsCaps
extern "C" void hkCollideCapsuleUtilCapsVsTri(const __m128* capsule, float radius, const __m128* triangle, float triangleRadius,
                              const havok::PointTriangleDistanceCache* cache, float tolerance, int searchManifold, hkContactPoint* contacts,
                              void* features);  // hkCollideCapsuleUtilCapsVsTri; always writes contacts[0] and [1]
extern "C" void hkpCollideTriangleUtil_setupPointTriangleDistanceCache(const clib::hkVector4f* vertices, havok::PointTriangleDistanceCache* cache);  // 140c93f60: setupPointTriangleDistanceCache
extern "C" int hkLineSegmentUtil_closestLineSegLineSeg(const __m128* startA, const __m128* directionA, const __m128* startB, const __m128* directionB,
                             havok::ClosestSegmentPoints* result);  // hkLineSegmentUtil::closestLineSegLineSeg
