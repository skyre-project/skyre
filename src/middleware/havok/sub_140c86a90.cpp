// name: hkpSphereBoxAgent::getClosestPoints  // src: LE_MAP (matching code,  vtable slot 0x4 of hkpSphereBoxAgent)
// sub_140c86a90: the closest point between a sphere (body A) and a box (body B): with the sphere's centre outside the
// box the point is reported when the gap lies within the tolerance, along the way from the box to the centre; with
// the centre inside it always is, along the box's face nearest to the centre.
#include "havok_simd.h"
#include "havok_timer.h"
#include "types/hkpCdBody.h"
#include "types/hkpCdPoint.h"

using namespace hksimd;

namespace {
struct Struct_140c86a90_sphere {  // hkpSphereShape
    unsigned char _pad_0[0x20];
    float radius;  // 20
};
static_assert(sizeof(Struct_140c86a90_sphere) == 0x24, "Struct_140c86a90_sphere layout");

struct Struct_140c86a90_box {  // hkpBoxShape
    unsigned char _pad_0[0x20];
    float radius;  // 20 the convex radius
    unsigned char _pad_24[0xC];
    __m128 halfExtents;  // 30  src: HAVOK_SDK (m_halfExtents)
};
static_assert(sizeof(Struct_140c86a90_box) == 0x40, "Struct_140c86a90_box layout");

struct Struct_140c86a90_input {  // hkpCollisionInput
    unsigned char _pad_0[0x10];
    float tolerance;  // 10
};

struct Struct_140c86a90_collector {  // hkpCdPointCollector
    virtual void vf0();
    virtual void addCdPoint(const hkpCdPoint& point);  // 08
};
}

extern "C" void hkVector4_setTransformedInversePos(__m128* result, const clib::hkTransformf* transform, const clib::hkVector4f* point);  // 140aa7200: hkVector4::setTransformedInversePos

extern "C" void sub_140c86a90(void* self /* src: GUESS (high) unused */, const hkpCdBody* bodyA /* src: GUESS (high) */, const hkpCdBody* bodyB /* src: GUESS (high) */,
                              const Struct_140c86a90_input* input /* src: GUESS (high) */, Struct_140c86a90_collector* collector /* src: GUESS (high) */) {
    havok::TimerScope timer("TtSphereBox");
    const clib::hkTransformf* sphereTransform = (const clib::hkTransformf*)bodyA->motion;
    const clib::hkTransformf* boxTransform = (const clib::hkTransformf*)bodyB->motion;
    __m128 centre;  // the sphere's centre in the box's frame
    hkVector4_setTransformedInversePos(&centre, boxTransform, &sphereTransform->translation);
    const Struct_140c86a90_box* box = (const Struct_140c86a90_box*)bodyB->shape;
    const Struct_140c86a90_sphere* sphere = (const Struct_140c86a90_sphere*)bodyA->shape;

    alignas(16) float size[4];  // |centre|
    _mm_store_ps(size, Abs(centre));
    const __m128 outside = _mm_sub_ps(_mm_min_ps(_mm_load_ps(size), box->halfExtents), _mm_load_ps(size));  // minus how far out, per axis

    __m128 normal;
    float distance;
    if (_mm_movemask_ps(_mm_cmplt_ps(outside, _mm_setzero_ps())) & 7) {
        const float lengthSquared = Dot3(outside, outside);
        const float inverseLength = FastReciprocalSqrt(Dot3(outside, outside));
        distance = lengthSquared * inverseLength - (sphere->radius + box->radius);
        if (distance > input->tolerance)
            return;
        const __m128 away = Negate(_mm_xor_ps(_mm_and_ps(centre, _mm_set1_ps(-0.0f)), Scale(outside, inverseLength)));
        normal = Rotate(boxTransform->rotation, away);
    } else {
        const float* halfExtents = (const float*)&box->halfExtents;
        const float gapX = size[0] - halfExtents[0];
        const float gapY = size[1] - halfExtents[1];
        const float gapZ = size[2] - halfExtents[2];
        const __m128* axes = (const __m128*)&boxTransform->rotation;
        int axis;
        float gap;
        if (gapX > gapY) {
            if (gapX > gapZ) {
                axis = 0;
                gap = gapX;
            } else {
                axis = 2;
                gap = gapZ;
            }
        } else if (gapY > gapZ) {
            axis = 1;
            gap = gapY;
        } else {
            axis = 2;
            gap = gapZ;
        }
        normal = axes[axis];
        if (0.0f > centre.m128_f32[axis])
            normal = Negate(normal);
        distance = gap - box->radius - sphere->radius;
    }

    hkpCdPoint point;
    __m128 position = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(-distance - sphere->radius), normal), Vec(sphereTransform->translation));
    position.m128_f32[3] = 1.0f;
    normal.m128_f32[3] = distance;
    Vec(point.contact.position) = position;
    Vec(point.contact.separatingNormal) = normal;
    Vec(point.unweldedNormal) = normal;
    point.cdBodyA = (hkpCdBody*)bodyA;
    point.cdBodyB = (hkpCdBody*)bodyB;
    collector->addCdPoint(point);
}
