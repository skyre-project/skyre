// havok_gsk.h -- hkpGsk, the GJK algorithm of Havok: two convex shapes are reduced to the few vertices (a point, an edge, a
// triangle) that are closest to each other. Vertices of shape B are kept both in its own space and in that of A.
// Names src: HAVOK_SDK (hkpGsk, hkpGskCache, hkpGskManifold) and LE_MAP (hkpGsk::GetClosesetPointInput)
#pragma once
#include <stddef.h>
#include "havok_shapes.h"
#include "havok_simd.h"
#include "types/hkpConvexShape.h"
#include "types/hkpGskCache.h"

namespace havok {

constexpr int kMaxGskVertices = 4;

struct alignas(16) Gsk {                  // hkpGsk
    int dimA;                             // 00  how many vertices of A are in use
    int dimB;                             // 04
    int maxDimA;                          // 08
    int maxDimB;                          // 0C
    int doNotHandlePenetration;           // 10
    int featureChange;                    // 14  not 0: the cache must be written again
    unsigned int pad18[2];                // 18
    __m128 verticesA[kMaxGskVertices];    // 20  the w lane holds the vertex number
    __m128 unk60[kMaxGskVertices];        // 60
    __m128 verticesBinA[kMaxGskVertices];  // A0
    __m128 verticesBinB[kMaxGskVertices];  // E0
    __m128 support;                       // 120  the direction to search along
    __m128 closestPointA;                 // 130
    __m128 closestAminusClosestB;         // 140
    float distanceSquared;                // 150
    unsigned int pad154[3];               // 154
    __m128 checkTriangleDots;             // 160  how far the last point was inside of each edge, not divided by the length
    int lastDimB;                         // 170
    int supportState;                     // 174
    unsigned int pad178[2];               // 178
};
static_assert(offsetof(Gsk, verticesA) == 0x20 && offsetof(Gsk, verticesBinA) == 0xA0 && offsetof(Gsk, verticesBinB) == 0xE0, "Gsk layout");
static_assert(offsetof(Gsk, support) == 0x120 && offsetof(Gsk, checkTriangleDots) == 0x160 && offsetof(Gsk, lastDimB) == 0x170, "Gsk layout");

struct ClosestPointInput {                  // hkpGsk::GetClosesetPointInput
    const clib::hkTransformf* bToA;         // 00
    const clib::hkTransformf* transformA;   // 08
    const hkpConvexShape* shapeA;           // 10
    const hkpConvexShape* shapeB;           // 18
    float collisionTolerance;               // 20
};
static_assert(offsetof(ClosestPointInput, collisionTolerance) == 0x20, "ClosestPointInput layout");

enum SupportType {  // what sub_140c981e0 does with the normal of the triangle
    kNoSupport = 0,
    kSupportA = 1,
    kSupportB = -1,
};
constexpr int kInsideAllEdges = 7;

constexpr unsigned char kNextVertex[3] = {1, 2, 0};
constexpr unsigned char kPreviousVertex[3] = {2, 0, 1};

struct GskContactPoint {        // hkpGskManifold::ContactPoint
    unsigned char dimA;         // 00
    unsigned char dimB;         // 01
    unsigned short id;          // 02
    unsigned char vertices[4];  // 04  16 * the number of a vertex in the list behind the contact points; those of A first
};
struct GskManifold {                   // hkpGskManifold
    unsigned char numVertsA;           // 00
    unsigned char numVertsB;           // 01
    unsigned char numContactPoints;    // 02
    unsigned char pad03;               // 03
    GskContactPoint contactPoints[4];  // 04  the list of vertex numbers follows after the last one in use
    unsigned char moreVertices[32];    // 24
};
static_assert(sizeof(GskContactPoint) == 8 && sizeof(GskManifold) == 0x44, "GskManifold layout");

}  // namespace havok

extern "C" int hkpGsk_getClosestFeature(havok::Gsk* self, const hkpConvexShape* shapeA, const hkpConvexShape* shapeB, const clib::hkTransformf* bToA,
                             clib::hkVector4f* separatingNormal);          // getClosestFeature; the distance is in w
extern "C" void hkpGsk_exitAndExportCacheImpl(const havok::Gsk* self, hkpGskCache* cache);  // 140c980d0: exitAndExportCacheImpl
extern "C" int hkpGsk_checkTriangleBoundaries(havok::Gsk* self, const __m128* point, __m128* triangle, int supportType);  // 140c981e0: checkTriangleBoundaries

namespace havok {

struct alignas(16) GskManifoldWork {  // hkpGskManifoldWork
    __m128 vertices[16];              // 00  in world space, those of shape A first
    __m128 masterNormal;              // 100
    float radiusA;                    // 110
    float radiusB;                    // 114
    float keepContact;                // 118  the tolerance
    float radiusSumSquared;           // 11C  of both radii and the tolerance
};
static_assert(offsetof(GskManifoldWork, masterNormal) == 0x100 && sizeof(GskManifoldWork) == 0x120, "GskManifoldWork layout");

}  // namespace havok
