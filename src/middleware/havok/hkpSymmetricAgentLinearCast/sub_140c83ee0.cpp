// name: hkpSphereTriangleAgent::processCollision  // src: LE_MAP (matching code,  vtable slot 0x6 of hkpSphereTriangleAgent)
// sub_140c83ee0: keeps the one contact point between a sphere (body A) and a triangle (body B): the triangle is put
// into world space and the point of it closest to the sphere's centre found; within the radii plus the tolerance the
// contact goes into the output (welded by the triangle when it lies on an edge or corner) and the contact manager
// gets it if it has no point yet; otherwise, or when welding rejects it, the manager's point is removed.
#include "havok_simd.h"
#include "havok_timer.h"
#include "types/hkpCdBody.h"

using namespace hksimd;

namespace {
struct Struct_140c83ee0_sphere {  // hkpConvexShape (the sphere)
    unsigned char _pad_0[0x20];
    float radius;  // 20
};
static_assert(sizeof(Struct_140c83ee0_sphere) == 0x24, "Struct_140c83ee0_sphere layout");

struct Struct_140c83ee0_triangle {  // hkpTriangleShape's data
    unsigned char _pad_0[0x20];
    float radius;  // 20
    unsigned char _pad_24[0xC];
    clib::hkVector4f vertices[3];  // 30
};
static_assert(sizeof(Struct_140c83ee0_triangle) == 0x60, "Struct_140c83ee0_triangle layout");

struct Struct_140c83ee0_triangleShape {  // hkpTriangleShape
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual int weldContactPoint(unsigned short* featurePoints, unsigned char* numFeaturePoints, __m128* contactPoint,
                                 const clib::hkTransformf* thisTransform, const void* collidingShape, const clib::hkTransformf* collidingTransform,
                                 __m128* separatingNormal) const;  // 80  src: HAVOK_SDK (hkpConvexShape::weldContactPoint)
};

struct Struct_140c83ee0_feature {  // hkpFeatureOutput
    unsigned char numFeatures;  // 00
    unsigned char _pad_1;
    unsigned short featureIds[3];  // 02 hkpVertexId
};
static_assert(sizeof(Struct_140c83ee0_feature) == 0x8, "Struct_140c83ee0_feature layout");

struct Struct_140c83ee0_closest {  // hkpCollideTriangleUtil::ClosestPointTriangleResult
    __m128 hitDirection;                // 00
    float distance;                     // 10
    unsigned char _pad_14[0xC];
};
static_assert(sizeof(Struct_140c83ee0_closest) == 0x20, "Struct_140c83ee0_closest layout");

struct Struct_140c83ee0_cdPoint {  // hkpProcessCdPoint
    __m128 position;                    // 00 hkContactPoint
    __m128 separatingNormal;            // 10 w: the distance
    unsigned int contactPointId;        // 20
    unsigned char _pad_24[0xC];
};
static_assert(sizeof(Struct_140c83ee0_cdPoint) == 0x30, "Struct_140c83ee0_cdPoint layout");

struct Struct_140c83ee0_output {  // hkpProcessCollisionOutput
    Struct_140c83ee0_cdPoint* firstFreeContactPoint;  // 00  src: HAVOK_SDK (m_firstFreeContactPoint)
    void* constraintOwner;                            // 08  src: HAVOK_SDK (m_constraintOwner)
};

struct Struct_140c83ee0_input {  // hkpProcessCollisionInput
    unsigned char _pad_0[0x10];
    float tolerance;  // 10
};

struct Struct_140c83ee0_contactMgr {  // hkpContactMgr
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual unsigned short addContactPoint(const hkpCdBody* bodyA, const hkpCdBody* bodyB, const Struct_140c83ee0_input* input,
                                           Struct_140c83ee0_output* output, const void* contactCache, Struct_140c83ee0_cdPoint* contactPoint);  // 18
    virtual void vf4();
    virtual void removeContactPoint(unsigned int id, void* constraintOwner);  // 28
};

struct Struct_140c83ee0_agent {  // hkpSphereTriangleAgent
    unsigned char _pad_0[0x10];
    Struct_140c83ee0_contactMgr* contactMgr;  // 10
    unsigned short contactPointId;            // 18
    unsigned char _pad_1A[0x2];
    unsigned char triangleCache[0x24];  // 1C  hkpCollideTriangleUtil::ClosestPointTriangleCache
};
static_assert(sizeof(Struct_140c83ee0_agent) == 0x40, "Struct_140c83ee0_agent layout");

const unsigned short kInvalidContactPointId = 0xFFFF;  // src: HAVOK_SDK (HK_INVALID_CONTACT_POINT)
const int kWeldReject = 0;  // src: GUESS (medium)
const int kWeldAccept = 1;  // src: GUESS (medium)

__forceinline void RemoveContactPoint(Struct_140c83ee0_agent* self, const Struct_140c83ee0_output* output) {
    if (self->contactPointId != kInvalidContactPointId) {
        self->contactMgr->removeContactPoint(self->contactPointId, output->constraintOwner);
        self->contactPointId = kInvalidContactPointId;
    }
}
}

extern "C" int hkpCollideTriangleUtil_closestPointTriangle(const __m128* position, const __m128* triangle, const void* cache, Struct_140c83ee0_closest* result,
                                                           Struct_140c83ee0_feature* featureOut);  // hkpCollideTriangleUtil::closestPointTriangle

extern "C" void sub_140c83ee0(Struct_140c83ee0_agent* self /* src: GUESS (high) */, const hkpCdBody* bodyA /* src: GUESS (high) */, const hkpCdBody* bodyB /* src: GUESS (high) */,
                              const Struct_140c83ee0_input* input /* src: GUESS (high) */, Struct_140c83ee0_output* output /* src: GUESS (high) */) {
    havok::MarkTime("TtSphereTri");
    const Struct_140c83ee0_triangle* triangle = (const Struct_140c83ee0_triangle*)bodyB->shape;
    const Struct_140c83ee0_sphere* sphere = (const Struct_140c83ee0_sphere*)bodyA->shape;
    const clib::hkTransformf& transformA = *(const clib::hkTransformf*)bodyA->motion;
    Struct_140c83ee0_cdPoint* point = output->firstFreeContactPoint;

    const clib::hkTransformf& transformB = *(const clib::hkTransformf*)bodyB->motion;
    __m128 vertices[3];
    for (int i = 2; i >= 0; --i)
        vertices[i] = TransformPoint(transformB, Vec(triangle->vertices[i]));

    Struct_140c83ee0_closest closest;
    Struct_140c83ee0_feature feature;
    hkpCollideTriangleUtil_closestPointTriangle(&Vec(transformA.translation), vertices, self->triangleCache, &closest, &feature);

    const float radii = triangle->radius + sphere->radius;
    if (closest.distance >= radii + input->tolerance) {
        RemoveContactPoint(self, output);
        havok::MarkTime("Et");
        return;
    }

    const __m128 position = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(triangle->radius - closest.distance), closest.hitDirection), Vec(transformA.translation));
    point->separatingNormal = closest.hitDirection;
    point->position = position;
    point->separatingNormal.m128_f32[3] = closest.distance - radii;

    unsigned char numFeatures = feature.numFeatures;
    if (numFeatures) {
        __m128 weldedNormal = point->separatingNormal;
        __m128 weldedPosition = position;
        const int result = ((const Struct_140c83ee0_triangleShape*)bodyB->shape)
                               ->weldContactPoint(feature.featureIds, &numFeatures, &weldedPosition, (const clib::hkTransformf*)bodyB->motion,
                                                  bodyA->shape, (const clib::hkTransformf*)bodyA->motion, &weldedNormal);
        if (result == kWeldReject) {
            RemoveContactPoint(self, output);
            return;  // as in retail: no end mark on this way out
        }
        if (result == kWeldAccept)
            point->separatingNormal = WithW(weldedNormal, point->separatingNormal);
    }
    if (self->contactPointId == kInvalidContactPointId)
        self->contactPointId = self->contactMgr->addContactPoint(bodyA, bodyB, input, output, nullptr, point);
    if (self->contactPointId != kInvalidContactPointId) {
        point->contactPointId = self->contactPointId;
        ++output->firstFreeContactPoint;
    }
    havok::MarkTime("Et");
}
