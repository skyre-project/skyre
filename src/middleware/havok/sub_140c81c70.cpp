// name: hkpSphereCapsuleAgent::getClosestPoints  // src: LE_MAP (matching code,  vtable slot 0x4 of hkpSphereCapsuleAgent)
// sub_140c81c70: the closest point between a sphere (body A) and a capsule (body B): the capsule's segment is put into
// world space and the point of it nearest to the sphere's centre found; within the radii plus the tolerance the
// contact goes to the collector, along the way from the segment to the centre (or, with the centre on the segment,
// along a direction square to it).
#include "havok_simd.h"
#include "havok_timer.h"
#include "types/hkpCdBody.h"
#include "types/hkpCdPoint.h"
#include "global_names.h"  // global names

using namespace hksimd;

namespace {
struct Struct_140c81c70_sphere {  // hkpSphereShape
    unsigned char _pad_0[0x20];
    float radius;  // 20
};
static_assert(sizeof(Struct_140c81c70_sphere) == 0x24, "Struct_140c81c70_sphere layout");

struct Struct_140c81c70_capsule {  // hkpCapsuleShape
    unsigned char _pad_0[0x20];
    float radius;  // 20
    unsigned char _pad_24[0xC];
    clib::hkVector4f vertices[2];  // 30 the segment's ends
};
static_assert(sizeof(Struct_140c81c70_capsule) == 0x50, "Struct_140c81c70_capsule layout");

struct Struct_140c81c70_input {  // hkpCollisionInput
    unsigned char _pad_0[0x10];
    float tolerance;  // 10
};

struct Struct_140c81c70_collector {  // hkpCdPointCollector
    virtual void vf0();
    virtual void addCdPoint(const hkpCdPoint& point);  // 08
};
}

extern "C" __m128 DAT_1419ba680;  // (1, 1, 1, 1)
extern "C" __m128 DAT_1419ba7e0;  // (1, 0, 0, 0)
extern "C" void hkLineSegmentUtil_ClosestPointLineSeg(const __m128* point, const __m128* start, const __m128* end, __m128* pointOnEdge);  // 140c01ac0: hkLineSegmentUtil::closestPointLineSeg

extern "C" void sub_140c81c70(void* self /* src: GUESS (high) unused */, const hkpCdBody* bodyA /* src: GUESS (high) */, const hkpCdBody* bodyB /* src: GUESS (high) */,
                              const Struct_140c81c70_input* input /* src: GUESS (high) */, Struct_140c81c70_collector* collector /* src: GUESS (high) */) {
    havok::TimerScope timer("TtSphereCapsule");
    const Struct_140c81c70_capsule* capsule = (const Struct_140c81c70_capsule*)bodyB->shape;
    const Struct_140c81c70_sphere* sphere = (const Struct_140c81c70_sphere*)bodyA->shape;
    const clib::hkTransformf& transformA = *(const clib::hkTransformf*)bodyA->motion;

    const clib::hkTransformf& transformB = *(const clib::hkTransformf*)bodyB->motion;
    __m128 segment[2];
    for (int i = 1; i >= 0; --i)
        segment[i] = TransformPoint(transformB, Vec(capsule->vertices[i]));

    __m128 nearest;
    hkLineSegmentUtil_ClosestPointLineSeg(&Vec(transformA.translation), &segment[0], &segment[1], &nearest);
    const __m128 centre = Vec(transformA.translation);
    const float capsuleRadius = capsule->radius;
    __m128 direction = _mm_sub_ps(centre, nearest);
    const float radii = capsuleRadius + sphere->radius;
    const float distanceSquared = Dot3(direction, direction);
    const float limit = radii + input->tolerance;
    if (distanceSquared >= limit * limit)
        return;

    float distance;
    if (distanceSquared > 0.0f) {
        distance = Sqrt(distanceSquared);
    } else {
        // the centre is on the segment: any direction square to it, the larger of two candidates
        distance = 0.0f;
        const __m128 axis = _mm_sub_ps(segment[1], segment[0]);
        const __m128 across = Cross(axis, kVec4_1_copy3);
        const __m128 acrossX = Cross(axis, kVec4_1_0_0_0_copy2);
        direction = Dot3(across, across) < Dot3(acrossX, acrossX) ? acrossX : across;
    }

    const float depth = capsuleRadius - distance;
    const float separation = distance - radii;
    const __m128 normal = Scale(direction, FastReciprocalSqrt(Dot3(direction, direction)));
    hkpCdPoint point;
    point.cdBodyA = (hkpCdBody*)bodyA;
    point.cdBodyB = (hkpCdBody*)bodyB;
    __m128 separatingNormal = normal;
    separatingNormal.m128_f32[3] = separation;
    Vec(point.contact.position) = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(depth), normal), centre);
    Vec(point.contact.separatingNormal) = separatingNormal;
    Vec(point.unweldedNormal) = separatingNormal;
    collector->addCdPoint(point);
}
