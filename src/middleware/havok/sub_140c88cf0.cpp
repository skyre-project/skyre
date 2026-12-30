// name: hkpMultiRayConvexAgent::getClosestPoints  // src: LE_MAP (matching code,  vtable slot 0x4 of hkpMultiRayConvexAgent)
// sub_140c88cf0: the closest points between the rays of a multi ray shape (body A) and a convex shape (body B): every
// ray is put into B's space and cast against B; a hit becomes a contact point in world space whose distance is how far
// the hit lies before the ray's end, less the shape's ray penetration distance.
#include "havok_simd.h"
#include "havok_timer.h"
#include "types/hkpCdBody.h"
#include "types/hkpCdPoint.h"

using namespace hksimd;

namespace {
struct Struct_140c88cf0_ray {  // hkpMultiRayShape::Ray
    clib::hkVector4f start;             // 00 w: the ray's length
    clib::hkVector4f end;               // 10
};
static_assert(sizeof(Struct_140c88cf0_ray) == 0x20, "Struct_140c88cf0_ray layout");

struct Struct_140c88cf0_multiRay {  // hkpMultiRayShape
    unsigned char _pad_0[0x20];
    Struct_140c88cf0_ray* rays;         // 20
    int numRays;                        // 28
    unsigned char _pad_2C[0x4];
    float rayPenetrationDistance;  // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140c88cf0_multiRay) == 0x38, "Struct_140c88cf0_multiRay layout");

struct Struct_140c88cf0_rayInput {  // hkpShapeRayCastInput
    __m128 from;                        // 00
    __m128 to;                          // 10
    unsigned int filterInfo;            // 20
    unsigned char _pad_24[0x4];
    void* rayShapeCollectionFilter;  // 28
};
static_assert(sizeof(Struct_140c88cf0_rayInput) == 0x30, "Struct_140c88cf0_rayInput layout");

struct Struct_140c88cf0_rayOutput {  // hkpShapeRayCastOutput
    __m128 normal;                      // 00
    float hitFraction;                  // 10
    int extraInfo;                      // 14
    int shapeKey;                          // 18 set with extraInfo  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    unsigned int shapeKeys[8];          // 20
    int shapeKeyIndex;                  // 40
    unsigned char _pad_44[0xC];
};
static_assert(sizeof(Struct_140c88cf0_rayOutput) == 0x50, "Struct_140c88cf0_rayOutput layout");

struct Struct_140c88cf0_convexShape {  // hkpConvexShape
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool* castRay(bool* hit, const Struct_140c88cf0_rayInput& input, Struct_140c88cf0_rayOutput& output) const;  // 40
};

struct Struct_140c88cf0_collector {  // hkpCdPointCollector
    virtual void vf0();
    virtual void addCdPoint(const hkpCdPoint& point);  // 08
};

const unsigned int kInvalidShapeKey = 0xFFFFFFFF;  // src: HAVOK_SDK (HK_INVALID_SHAPE_KEY)
}

extern "C" void hkTransform_setMulInverseMul_a4460(clib::hkTransformf* out, const clib::hkTransformf* a, const clib::hkTransformf* b);  // 140aa4460: hkTransform::setMulInverseMul

extern "C" void sub_140c88cf0(void* self /* src: GUESS (high) unused */, const hkpCdBody* bodyA /* src: GUESS (high) */, const hkpCdBody* bodyB /* src: GUESS (high) */,
                              const void* input /* src: GUESS (high) unused */, Struct_140c88cf0_collector* collector /* src: GUESS (high) */) {
    havok::TimerScope timer("TtmultiRay-cvx");
    const Struct_140c88cf0_multiRay* multiRay = (const Struct_140c88cf0_multiRay*)bodyA->shape;
    const Struct_140c88cf0_convexShape* convex = (const Struct_140c88cf0_convexShape*)bodyB->shape;
    alignas(16) clib::hkTransformf bFromA;
    hkTransform_setMulInverseMul_a4460(&bFromA, (const clib::hkTransformf*)bodyB->motion, (const clib::hkTransformf*)bodyA->motion);

    const Struct_140c88cf0_ray* ray = multiRay->rays;
    Struct_140c88cf0_rayInput rayInput;
    rayInput.filterInfo = 0;
    rayInput.rayShapeCollectionFilter = nullptr;
    for (int i = multiRay->numRays; i > 0; --i, ++ray) {
        Struct_140c88cf0_rayOutput rayOutput;
        rayOutput.shapeKeyIndex = 0;
        rayOutput.hitFraction = 1.0f;
        rayOutput.extraInfo = -1;
        rayOutput.shapeKey = -1;
        rayOutput.shapeKeys[0] = kInvalidShapeKey;
        rayInput.from = TransformPoint(bFromA, Vec(ray->start));
        rayInput.to = TransformPoint(bFromA, Vec(ray->end));
        bool hit;
        convex->castRay(&hit, rayInput, rayOutput);
        if (!hit)
            continue;

        const clib::hkTransformf& transformB = *(const clib::hkTransformf*)bodyB->motion;
        const float fraction = rayOutput.hitFraction;
        const float distance = (fraction - 1.0f) * W(Vec(ray->start)) + multiRay->rayPenetrationDistance;
        const __m128 along = Splat<0>(_mm_set_ss(fraction));
        const __m128 local = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(_mm_set1_ps(1.0f), along), rayInput.from), _mm_mul_ps(rayInput.to, along));
        hkpCdPoint point;
        Vec(point.contact.position) = TransformPoint(transformB, local);
        __m128 normal = Rotate((const __m128*)&transformB, rayOutput.normal);
        normal.m128_f32[3] = distance;
        Vec(point.contact.separatingNormal) = normal;
        point.cdBodyA = (hkpCdBody*)bodyA;
        point.cdBodyB = (hkpCdBody*)bodyB;
        Vec(point.unweldedNormal) = normal;
        collector->addCdPoint(point);
    }
}
