// name: hkpCapsuleTriangleAgent::processCollision  // src: LE_MAP (matching code,  vtable slot 0x6 of hkpCapsuleTriangleAgent)
// sub_140c86170: keeps up to three contact points between a capsule (body A) and a triangle (body B): both are put
// into world space and the capsule-triangle test (with the agent's cached triangle plane) gives three contacts; each
// one within the tolerance is welded by the triangle when it lies on an edge or corner, gets a point from the contact
// manager if it has none yet and goes into the output; each other one (or one welding rejects) gives its point back.
#include "havok_simd.h"
#include "havok_timer.h"
#include "types/hkpCdBody.h"

using namespace hksimd;

namespace {
const int kNumContacts = 3;  // src: GUESS (high)

struct Struct_140c86170_capsule {  // hkpCapsuleShape
    unsigned char _pad_0[0x20];
    float radius;  // 20
    unsigned char _pad_24[0xC];
    clib::hkVector4f vertices[2];  // 30
};
static_assert(sizeof(Struct_140c86170_capsule) == 0x50, "Struct_140c86170_capsule layout");

struct Struct_140c86170_contact {  // hkContactPoint
    __m128 position;                    // 00
    __m128 normal;                      // 10 w: the distance
};
static_assert(sizeof(Struct_140c86170_contact) == 0x20, "Struct_140c86170_contact layout");

struct Struct_140c86170_feature {  // hkpFeatureOutput
    unsigned char numFeatures;  // 00
    unsigned char _pad_1;
    unsigned short featureIds[3];  // 02 hkpVertexId
};
static_assert(sizeof(Struct_140c86170_feature) == 0x8, "Struct_140c86170_feature layout");

struct Struct_140c86170_triangleShape {  // hkpTriangleShape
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

struct Struct_140c86170_triangle {  // hkpTriangleShape's data
    unsigned char _pad_0[0x20];
    float radius;  // 20
    unsigned char _pad_24[0xC];
    clib::hkVector4f vertices[3];  // 30
};
static_assert(sizeof(Struct_140c86170_triangle) == 0x60, "Struct_140c86170_triangle layout");

struct Struct_140c86170_cdPoint {  // hkpProcessCdPoint
    __m128 position;                    // 00 hkContactPoint
    __m128 separatingNormal;            // 10 w: the distance
    unsigned int contactPointId;        // 20
    unsigned char _pad_24[0xC];
};
static_assert(sizeof(Struct_140c86170_cdPoint) == 0x30, "Struct_140c86170_cdPoint layout");

struct Struct_140c86170_output {  // hkpProcessCollisionOutput
    Struct_140c86170_cdPoint* firstFreeContactPoint;  // 00  src: HAVOK_SDK (m_firstFreeContactPoint)
    void* constraintOwner;                            // 08  src: HAVOK_SDK (m_constraintOwner)
};

struct Struct_140c86170_input {  // hkpProcessCollisionInput
    unsigned char _pad_0[0x10];
    float tolerance;  // 10
};

struct Struct_140c86170_contactMgr {  // hkpContactMgr
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual unsigned short addContactPoint(const hkpCdBody* bodyA, const hkpCdBody* bodyB, const Struct_140c86170_input* input,
                                           Struct_140c86170_output* output, const void* contactCache, Struct_140c86170_contact* contactPoint);  // 18
    virtual void vf4();
    virtual void removeContactPoint(unsigned int id, void* constraintOwner);  // 28
};

struct Struct_140c86170_agent {  // hkpCapsuleTriangleAgent
    unsigned char _pad_0[0x10];
    Struct_140c86170_contactMgr* contactMgr;       // 10
    unsigned short contactPointIds[kNumContacts];  // 18
    unsigned char _pad_1E[0x2];
    float trianglePlane[4];  // 20 the triangle's cached plane
};
static_assert(sizeof(Struct_140c86170_agent) == 0x30, "Struct_140c86170_agent layout");

const unsigned short kInvalidContactPointId = 0xFFFF;  // src: HAVOK_SDK (HK_INVALID_CONTACT_POINT)
const int kWeldReject = 0;  // src: GUESS (medium)
const int kWeldAccept = 1;  // src: GUESS (medium)
const int kEdgeMode = 1;  // src: GUESS (low)

__forceinline void RemoveContactPoint(Struct_140c86170_agent* self, unsigned short& id, const Struct_140c86170_output* output) {
    if (id != kInvalidContactPointId) {
        self->contactMgr->removeContactPoint(id, output->constraintOwner);
        id = kInvalidContactPointId;
    }
}
}

extern "C" void hkCollideCapsuleUtilCapsVsTri(const __m128* capsule, float capsuleRadius, const __m128* triangle, float triangleRadius, const float* plane,
                                              float tolerance, int edgeMode, Struct_140c86170_contact* contacts, Struct_140c86170_feature* features);  // hkCollideCapsuleUtilCapsVsTri

extern "C" void sub_140c86170(Struct_140c86170_agent* self /* src: GUESS (high) */, const hkpCdBody* bodyA /* src: GUESS (high) */, const hkpCdBody* bodyB /* src: GUESS (high) */,
                              const Struct_140c86170_input* input /* src: GUESS (high) */, Struct_140c86170_output* output /* src: GUESS (high) */) {
    havok::TimerScope timer("TtCapsuleTri");
    const Struct_140c86170_capsule* capsule = (const Struct_140c86170_capsule*)bodyA->shape;
    const Struct_140c86170_triangle* triangle = (const Struct_140c86170_triangle*)bodyB->shape;

    const clib::hkTransformf& transformA = *(const clib::hkTransformf*)bodyA->motion;
    __m128 capsuleVertices[2];
    for (int i = 1; i >= 0; --i)
        capsuleVertices[i] = TransformPoint(transformA, Vec(capsule->vertices[i]));
    const clib::hkTransformf& transformB = *(const clib::hkTransformf*)bodyB->motion;
    __m128 triangleVertices[3];
    for (int i = 2; i >= 0; --i)
        triangleVertices[i] = TransformPoint(transformB, Vec(triangle->vertices[i]));

    Struct_140c86170_contact contacts[kNumContacts];
    Struct_140c86170_feature features[kNumContacts];
    hkCollideCapsuleUtilCapsVsTri(capsuleVertices, capsule->radius, triangleVertices, triangle->radius, self->trianglePlane, input->tolerance, kEdgeMode, contacts, features);

    for (int i = 0; i < kNumContacts; ++i) {
        Struct_140c86170_contact& contact = contacts[i];
        unsigned short& id = self->contactPointIds[i];
        if (!(input->tolerance > W(contact.normal))) {
            RemoveContactPoint(self, id, output);
            continue;
        }
        unsigned char numFeatures = features[i].numFeatures;
        if (numFeatures) {
            __m128 weldedNormal = contact.normal;
            const int result = ((const Struct_140c86170_triangleShape*)triangle)
                                   ->weldContactPoint(features[i].featureIds, &numFeatures, &contact.position, (const clib::hkTransformf*)bodyB->motion,
                                                      capsule, (const clib::hkTransformf*)bodyA->motion, &weldedNormal);
            if (result == kWeldReject) {
                RemoveContactPoint(self, id, output);
                continue;
            }
            if (result == kWeldAccept)
                contact.normal = WithW(weldedNormal, contact.normal);
        }
        if (id == kInvalidContactPointId) {
            id = self->contactMgr->addContactPoint(bodyA, bodyB, input, output, nullptr, &contact);
            if (id == kInvalidContactPointId)
                continue;
        }
        Struct_140c86170_cdPoint* point = output->firstFreeContactPoint++;
        point->position = contact.position;
        point->separatingNormal = contact.normal;
        point->contactPointId = id;
    }
}
