// name: hkpCapsuleTriangleAgent::getClosestPoints  // src: LE_MAP (matching code,  vtable slot 0x4 of hkpCapsuleTriangleAgent)
// sub_140c84f40: the closest point between a capsule (body A) and a triangle (body B): both are put into world space,
// the capsule-triangle test (with the agent's cached triangle plane) gives up to three contacts, the nearer of the
// first two is taken when it lies within the tolerance, the triangle may weld its normal, and it goes to the collector.
#include "types/hkpCapsuleTriangleAgent.h"
#include "havok_simd.h"
#include "havok_timer.h"
#include "types/hkpCdBody.h"
#include "types/hkpCdPoint.h"
#include "global_names.h"  // global names

using namespace hksimd;

namespace {
struct Struct_140c84f40_capsule {  // hkpCapsuleShape
    unsigned char _pad_0[0x20];
    float radius;  // 20
    unsigned char _pad_24[0xC];
    clib::hkVector4f vertices[2];  // 30
};
static_assert(sizeof(Struct_140c84f40_capsule) == 0x50, "Struct_140c84f40_capsule layout");

struct Struct_140c84f40_contact {  // a contact of the capsule-triangle test
    __m128 position;                    // 00
    __m128 normal;                      // 10 w: the distance
};
static_assert(sizeof(Struct_140c84f40_contact) == 0x20, "Struct_140c84f40_contact layout");

struct Struct_140c84f40_feature {  // hkpFeatureOutput
    unsigned char numFeatures;  // 00
    unsigned char _pad_1;
    unsigned short featureIds[3];  // 02 hkpVertexId
};
static_assert(sizeof(Struct_140c84f40_feature) == 0x8, "Struct_140c84f40_feature layout");

struct Struct_140c84f40_triangleShape {  // hkpTriangleShape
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

struct Struct_140c84f40_triangle {  // hkpTriangleShape's data
    unsigned char _pad_0[0x20];
    float radius;  // 20
    unsigned char _pad_24[0xC];
    clib::hkVector4f vertices[3];  // 30
};
static_assert(sizeof(Struct_140c84f40_triangle) == 0x60, "Struct_140c84f40_triangle layout");

struct Struct_140c84f40_input {  // hkpCollisionInput
    unsigned char _pad_0[0x8];
    int weldClosestPoints;              // 08  src: HAVOK_SDK (m_weldClosestPoints)
    int forceAcceptContactPoints;       // 0C  src: HAVOK_SDK (m_forceAcceptContactPoints)
    float tolerance;                    // 10
};
static_assert(sizeof(Struct_140c84f40_input) == 0x14, "Struct_140c84f40_input layout");

struct Struct_140c84f40_collector {  // hkpCdPointCollector
    virtual void vf0();
    virtual void addCdPoint(const hkpCdPoint& point);  // 08
};

const int kWeldAccept = 1;  // the weld changed the normal  src: GUESS (medium)
}

extern "C" __m128 DAT_1419ba670;  // zero
extern "C" void hkCollideCapsuleUtilCapsVsTri(const __m128* capsule, float capsuleRadius, const __m128* triangle, float triangleRadius, const float* plane,
                                              float tolerance, int edgeMode, Struct_140c84f40_contact* contacts, Struct_140c84f40_feature* features);  // hkCollideCapsuleUtilCapsVsTri

extern "C" void sub_140c84f40(hkpCapsuleTriangleAgent* self /* src: GUESS (high) */, const hkpCdBody* bodyA /* src: GUESS (high) */, const hkpCdBody* bodyB /* src: GUESS (high) */,
                              const Struct_140c84f40_input* input /* src: GUESS (high) */, Struct_140c84f40_collector* collector /* src: GUESS (high) */) {
    havok::TimerScope timer("TtCapsTriangle");
    const Struct_140c84f40_capsule* capsule = (const Struct_140c84f40_capsule*)bodyA->shape;
    const Struct_140c84f40_triangle* triangle = (const Struct_140c84f40_triangle*)bodyB->shape;

    hkpCdPoint point;
    Vec(point.contact.position) = kVec4_Zero_copy2;
    Vec(point.contact.separatingNormal) = kVec4_Zero_copy2;
    point.cdBodyA = (hkpCdBody*)bodyA;
    point.cdBodyB = (hkpCdBody*)bodyB;
    Vec(point.unweldedNormal) = kVec4_Zero_copy2;

    const clib::hkTransformf& transformA = *(const clib::hkTransformf*)bodyA->motion;
    __m128 capsuleVertices[2];
    for (int i = 1; i >= 0; --i)
        capsuleVertices[i] = TransformPoint(transformA, Vec(capsule->vertices[i]));
    const clib::hkTransformf& transformB = *(const clib::hkTransformf*)bodyB->motion;
    __m128 triangleVertices[3];
    for (int i = 2; i >= 0; --i)
        triangleVertices[i] = TransformPoint(transformB, Vec(triangle->vertices[i]));

    Struct_140c84f40_contact contacts[3];
    Struct_140c84f40_feature features[3];
    hkCollideCapsuleUtilCapsVsTri(capsuleVertices, capsule->radius, triangleVertices, triangle->radius, &self->triangleCache.invEdgeLen[0], input->tolerance, 0, contacts, features);

    int nearest = 0;
    if (W(contacts[0].normal) >= W(contacts[1].normal)) {
        if (W(contacts[1].normal) >= input->tolerance)
            return;
        nearest = 1;
    } else if (W(contacts[0].normal) >= input->tolerance) {
        return;
    }

    Struct_140c84f40_contact& contact = contacts[nearest];
    unsigned char numFeatures = features[nearest].numFeatures;
    if (input->weldClosestPoints && numFeatures) {
        __m128 weldedNormal = contact.normal;
        const int result = ((const Struct_140c84f40_triangleShape*)triangle)->weldContactPoint(features[nearest].featureIds, &numFeatures, &contact.position, (const clib::hkTransformf*)bodyB->motion, capsule, (const clib::hkTransformf*)bodyA->motion, &weldedNormal);
        if (!input->forceAcceptContactPoints && result == 0)
            return;
        if (result == kWeldAccept)
            contact.normal = WithW(weldedNormal, contact.normal);
    }
    Vec(point.contact.position) = contact.position;
    Vec(point.contact.separatingNormal) = contact.normal;
    Vec(point.unweldedNormal) = contact.normal;
    collector->addCdPoint(point);
}
