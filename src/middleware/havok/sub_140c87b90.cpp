// name: hkpMultiSphereTriangleAgent::getClosestPoints  // src: LE_MAP (matching code,  vtable slot 0x4 of hkpMultiSphereTriangleAgent)
// sub_140c87b90: the closest points between the spheres of a multi sphere shape (body A) and a triangle (body B): both
// are put into world space, and for every sphere whose gap to the triangle is below the two radii plus the tolerance a
// contact point goes to the collector.
#include "types/hkpMultiSphereTriangleAgent.h"
#include "havok_simd.h"
#include "havok_timer.h"
#include "types/hkpCdBody.h"
#include "types/hkpCdPoint.h"

using namespace hksimd;

namespace {
const int kMaxSpheres = 8;  // src: HAVOK_SDK (hkpMultiSphereShape::MAX_SPHERES)

struct Struct_140c87b90_multiSphere {  // hkpMultiSphereShape
    unsigned char _pad_0[0x20];
    int numSpheres;  // 20
    unsigned char _pad_24[0xC];
    clib::hkVector4f spheres[kMaxSpheres];  // 30 centre, w: radius
};
static_assert(sizeof(Struct_140c87b90_multiSphere) == 0xB0, "Struct_140c87b90_multiSphere layout");

struct Struct_140c87b90_triangleShape {  // hkpTriangleShape
    unsigned char _pad_0[0x20];
    float radius;  // 20
    unsigned char _pad_24[0xC];
    clib::hkVector4f vertices[3];  // 30
};
static_assert(sizeof(Struct_140c87b90_triangleShape) == 0x60, "Struct_140c87b90_triangleShape layout");

struct Struct_140c87b90_closest {  // hkpCollideTriangleUtil::ClosestPointTriangleResult
    __m128 hitDirection;                // 00
    float distance;                     // 10
    unsigned char _pad_14[0xC];
};
static_assert(sizeof(Struct_140c87b90_closest) == 0x20, "Struct_140c87b90_closest layout");

struct Struct_140c87b90_input {  // hkpCollisionInput
    unsigned char _pad_0[0x10];
    float tolerance;  // 10
};

struct Struct_140c87b90_collector {  // hkpCdPointCollector
    virtual void vf0();
    virtual void addCdPoint(const hkpCdPoint& point);  // 08
};
}

extern "C" int hkpCollideTriangleUtil_closestPointTriangle(const __m128* position, const __m128* triangle, const void* cache, Struct_140c87b90_closest* result, void* featureOut);  // 140c93a60: hkpCollideTriangleUtil::closestPointTriangle

extern "C" void sub_140c87b90(hkpMultiSphereTriangleAgent* self /* src: GUESS (high) */, const hkpCdBody* bodyA /* src: GUESS (high) */, const hkpCdBody* bodyB /* src: GUESS (high) */,
                              const Struct_140c87b90_input* input /* src: GUESS (high) */, Struct_140c87b90_collector* collector /* src: GUESS (high) */) {
    havok::TimerScope timer("TtMultiSphereTriangle");
    const Struct_140c87b90_triangleShape* triangle = (const Struct_140c87b90_triangleShape*)bodyB->shape;
    const Struct_140c87b90_multiSphere* multiSphere = (const Struct_140c87b90_multiSphere*)bodyA->shape;

    const clib::hkTransformf& transformB = *(const clib::hkTransformf*)bodyB->motion;
    __m128 vertices[3];
    for (int i = 2; i >= 0; --i)
        vertices[i] = TransformPoint(transformB, Vec(triangle->vertices[i]));

    const int numSpheres = multiSphere->numSpheres;
    const clib::hkTransformf& transformA = *(const clib::hkTransformf*)bodyA->motion;
    __m128 centres[kMaxSpheres];
    for (int i = numSpheres - 1; i >= 0; --i)
        centres[i] = TransformPoint(transformA, Vec(multiSphere->spheres[i]));

    for (int i = 0; i < numSpheres; ++i) {
        const float radii = W(Vec(multiSphere->spheres[i])) + triangle->radius;
        Struct_140c87b90_closest closest;
        hkpCollideTriangleUtil_closestPointTriangle(&centres[i], vertices, &self->closestPointTriangleCache.QQ, &closest, nullptr);
        if (!(closest.distance >= radii + input->tolerance)) {
            hkpCdPoint point;
            __m128 normal = closest.hitDirection;
            normal.m128_f32[3] = closest.distance - radii;
            Vec(point.contact.position) = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(triangle->radius - closest.distance), closest.hitDirection), centres[i]);
            Vec(point.contact.separatingNormal) = normal;
            point.cdBodyA = (hkpCdBody*)bodyA;
            point.cdBodyB = (hkpCdBody*)bodyB;
            Vec(point.unweldedNormal) = normal;
            collector->addCdPoint(point);
        }
    }
}
