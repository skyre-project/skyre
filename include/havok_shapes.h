// havok_shapes.h -- the virtual functions of Havok's collision shapes, their containers and the filters, with the signatures
// retail calls them with (a hkBool comes back through a pointer), and small things shapes share.
// Names src: HAVOK_SDK (hkpShape, hkpConvexShape, hkpShapeContainer, hkpRayHitCollector, hkpCollisionFilter)
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "havok_simd.h"
#include "types/hkAabb.h"
#include "types/hkpCdBody.h"
#include "types/hkpShape.h"
#include "types/hkpShapeRayBundleCastInput.h"
#include "types/hkpShapeRayBundleCastOutput.h"
#include "types/hkpShapeRayCastInput.h"
#include "types/hkpShapeRayCastOutput.h"

struct hkpRayHitCollector;
struct hkClass;

namespace havok {

constexpr unsigned int kNoShapeKey = 0xFFFFFFFF;

struct ContainerCalls {  // hkpShapeContainer
    virtual void Destroy(unsigned int flags);
    virtual int getNumChildShapes() const;                                        // 08
    virtual unsigned int getFirstKey() const;                                     // 10
    virtual unsigned int getNextKey(unsigned int key) const;                      // 18
    virtual unsigned int getCollisionFilterInfo(unsigned int key) const;          // 20
    virtual const hkpShape* getChildShape(unsigned int key, char* buffer) const;  // 28
    virtual bool isWeldingEnabled() const;                                        // 30
};
constexpr int kShapeBufferSize = 0x200;  // for a child shape that getChildShape has to build

struct ShapeCalls {  // hkpShape
    virtual void Destroy(unsigned int flags);
    virtual const hkClass* getClassType() const;
    virtual void calcContentStatistics(void* collector, const hkClass* type) const;
    virtual float getMaximumProjection(const clib::hkVector4f& direction) const;                                          // 18
    virtual const ContainerCalls* getContainer() const;                                                                   // 20
    virtual bool isConvex() const;                                                                                        // 28
    virtual int calcSizeForSpu(const void* input, int spuBufferSizeLeft) const;                                           // 30
    virtual void getAabbImpl(const clib::hkTransformf& localToWorld, float tolerance, hkAabb& out) const;                 // 38
    virtual bool* castRayImpl(bool* result, const hkpShapeRayCastInput& input, hkpShapeRayCastOutput& output) const;      // 40
    virtual void castRayWithCollectorImpl(const hkpShapeRayCastInput& input, const hkpCdBody& body, hkpRayHitCollector& collector) const;  // 48
    virtual __m128* castRayBundleImpl(__m128* result, const hkpShapeRayBundleCastInput& input, hkpShapeRayBundleCastOutput& output,
                                      const __m128& mask) const;                                                          // 50
    virtual int getNumCollisionSpheresImpl() const;                                                                       // 58  hkpSphereRepShape
    virtual const __m128* getCollisionSpheresImpl(__m128* buffer) const;                                                  // 60
    virtual void unk68() const;
    virtual void getSupportingVertexImpl(const clib::hkVector4f& direction, clib::hkVector4f& vertex) const;              // 70  hkpConvexShape
    virtual void convertVertexIdsToVerticesImpl(const uint16_t* ids, int numIds, clib::hkVector4f* vertices) const;       // 78
    virtual int weldContactPointImpl(uint16_t* ids, uint8_t& numIds, clib::hkVector4f& contactPoint, const clib::hkTransformf* transform,
                                 const hkpShape* collidingShape, const clib::hkTransformf* collidingTransform, clib::hkVector4f& separatingNormal) const;  // 80
    virtual void getCentreImpl(clib::hkVector4f& centre) const;                                                           // 88
};

__forceinline const ShapeCalls& Calls(const hkpShape* shape) { return *(const ShapeCalls*)shape; }

struct RayHitCollectorCalls {  // hkpRayHitCollector
    virtual void addRayHit(const hkpCdBody& body, const hkpShapeRayCastCollectorOutput& hit);  // 00
    virtual void Destroy(unsigned int flags);
};
__forceinline RayHitCollectorCalls& Calls(hkpRayHitCollector* collector) { return *(RayHitCollectorCalls*)collector; }

// A vertex of a convex shape carries its number in the w lane, hidden in a float near 0.5.
constexpr unsigned int kVertexIdTag = 0x3F000000;
__forceinline unsigned int& VertexId(clib::hkVector4f& vertex) { return (unsigned int&)vertex.w; }

struct TriangleShape {                       // hkpTriangleShape; its generated header has no names after the radius
    unsigned char unk00[0x20];               // 00
    float radius;                            // 20
    unsigned int pad24;                      // 24
    uint16_t weldingInfo;                    // 28
    uint8_t weldingType;                     // 2A
    uint8_t isExtruded;                      // 2B
    unsigned int pad2C;                      // 2C
    clib::hkVector4f vertices[3];            // 30
    clib::hkVector4f extrusion;              // 60
};
static_assert(offsetof(TriangleShape, vertices) == 0x30 && offsetof(TriangleShape, extrusion) == 0x60, "TriangleShape layout");

// The output of a ray cast before anything is hit.
__forceinline void ResetHit(hkpShapeRayCastOutput& output) {
    output.hitFraction = 1.0f;
    output.extraInfo = -1;
    output.shapeKey = kNoShapeKey;
    output.shapeKeys[0] = kNoShapeKey;
    output.shapeKeyIndex = 0;
}

}  // namespace havok
