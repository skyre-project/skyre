// name: hkpSphereTriangleAgent::getClosestPoints  // src: LE_MAP (matching code,  vtable slot 0x4 of hkpSphereTriangleAgent)
// sub_140c83210: the closest point between a sphere (body A) and a triangle (body B): the triangle is put into world
// space, the closest point to the sphere's centre found (with the agent's cached triangle data), and when the gap is
// below the two radii plus the tolerance, a contact point goes to the collector.
#include "havok_simd.h"
#include "havok_timer.h"
#include "types/hkpCdBody.h"
#include "types/hkpCdPoint.h"

using namespace hksimd;

namespace {
struct Struct_140c83210_convexShape {  // hkpConvexShape (the sphere)
    unsigned char _pad_0[0x20];
    float radius;  // 20
};
static_assert(sizeof(Struct_140c83210_convexShape) == 0x24, "Struct_140c83210_convexShape layout");

struct Struct_140c83210_triangleShape {  // hkpTriangleShape
    unsigned char _pad_0[0x20];
    float radius;  // 20
    unsigned char _pad_24[0xC];
    clib::hkVector4f vertices[3];  // 30
};
static_assert(sizeof(Struct_140c83210_triangleShape) == 0x60, "Struct_140c83210_triangleShape layout");

struct Struct_140c83210_agent {
    unsigned char _pad_0[0x1C];
    unsigned char triangleCache[0x24];  // 1C  hkpCollideTriangleUtil::ClosestPointTriangleCache
};

struct Struct_140c83210_closest {  // hkpCollideTriangleUtil::ClosestPointTriangleResult
    __m128 hitDirection;                // 00
    float distance;                     // 10
    unsigned char _pad_14[0xC];
};
static_assert(sizeof(Struct_140c83210_closest) == 0x20, "Struct_140c83210_closest layout");

struct Struct_140c83210_input {  // hkpCollisionInput
    unsigned char _pad_0[0x10];
    float tolerance;  // 10
};

struct Struct_140c83210_collector {  // hkpCdPointCollector
    virtual void vf0();
    virtual void addCdPoint(const hkpCdPoint& point);  // 08
};
}

extern "C" int hkpCollideTriangleUtil_closestPointTriangle(const __m128* position, const __m128* triangle, const void* cache, Struct_140c83210_closest* result, void* featureOut);  // 140c93a60: hkpCollideTriangleUtil::closestPointTriangle

extern "C" void sub_140c83210(Struct_140c83210_agent* self /* src: GUESS (high) */, const hkpCdBody* bodyA /* src: GUESS (high) */, const hkpCdBody* bodyB /* src: GUESS (high) */,
                              const Struct_140c83210_input* input /* src: GUESS (high) */, Struct_140c83210_collector* collector /* src: GUESS (high) */) {
    havok::TimerScope timer("TtSphereTri");
    const Struct_140c83210_triangleShape* triangle = (const Struct_140c83210_triangleShape*)bodyB->shape;
    const Struct_140c83210_convexShape* sphere = (const Struct_140c83210_convexShape*)bodyA->shape;
    const clib::hkTransformf& transformA = *(const clib::hkTransformf*)bodyA->motion;
    const clib::hkTransformf& transformB = *(const clib::hkTransformf*)bodyB->motion;

    __m128 vertices[3];
    for (int i = 2; i >= 0; --i)
        vertices[i] = TransformPoint(transformB, Vec(triangle->vertices[i]));

    Struct_140c83210_closest closest;
    hkpCollideTriangleUtil_closestPointTriangle(&Vec(transformA.translation), vertices, self->triangleCache, &closest, nullptr);

    const float radii = triangle->radius + sphere->radius;
    if (!(closest.distance >= radii + input->tolerance)) {
        hkpCdPoint point;
        __m128 normal = closest.hitDirection;
        normal.m128_f32[3] = closest.distance - radii;
        Vec(point.contact.position) = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(triangle->radius - closest.distance), closest.hitDirection),
                                                 Vec(transformA.translation));
        Vec(point.contact.separatingNormal) = normal;
        point.cdBodyA = (hkpCdBody*)bodyA;
        point.cdBodyB = (hkpCdBody*)bodyB;
        Vec(point.unweldedNormal) = normal;
        collector->addCdPoint(point);
    }
}
