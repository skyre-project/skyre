// name: hkCapsuleTriangleAgent3::process  // src: LE_MAP (matched by unique string "TtCapsTri3")
// sub_140c2ebf0: the streamed (agent3) capsule-triangle agent: puts the capsule (body A) and the triangle (body B)
// into world space, lets the capsule-triangle test give three contacts (with the triangle's plane cached in the agent
// data) and keeps each one within the tolerance: welded by the triangle when it lies on an edge or corner, with a
// contact point from the manager (or, when the output collects potential contacts, a reserved one), written to the
// output. The closest contact becomes the representative one and its normal the separating normal. Returns the end
// of its agent data.
#include "havok_simd.h"
#include "havok_timer.h"
#include "types/hkpCdBody.h"

using namespace hksimd;

namespace {
const int kNumContacts = 3;  // src: GUESS (high)
constexpr float kRealMax = 3.40282e+38f;  // HK_REAL_MAX  src: HAVOK_SDK (name only)

struct Struct_140c2ebf0_capsule {  // hkpCapsuleShape
    unsigned char _pad_0[0x20];
    float radius;  // 20
    unsigned char _pad_24[0xC];
    clib::hkVector4f vertices[2];  // 30
};

struct Struct_140c2ebf0_triangle {  // hkpTriangleShape's data
    unsigned char _pad_0[0x20];
    float radius;  // 20
    unsigned char _pad_24[0xC];
    clib::hkVector4f vertices[3];  // 30
};

struct Struct_140c2ebf0_contact {  // hkContactPoint
    __m128 position;                    // 00
    __m128 normal;                      // 10 w: the distance
};

struct Struct_140c2ebf0_feature {  // hkpFeatureOutput
    unsigned char numFeatures;  // 00
    unsigned char _pad_1;
    unsigned short featureIds[3];  // 02 hkpVertexId
};
static_assert(sizeof(Struct_140c2ebf0_feature) == 8, "Struct_140c2ebf0_feature layout");

struct Struct_140c2ebf0_triangleShape {  // hkpTriangleShape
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

struct Struct_140c2ebf0_cdPoint {  // hkpProcessCdPoint
    __m128 position;                    // 00 hkContactPoint
    __m128 separatingNormal;            // 10 w: the distance
    unsigned int contactPointId;        // 20
    unsigned char _pad_24[0xC];
};
static_assert(sizeof(Struct_140c2ebf0_cdPoint) == 0x30, "Struct_140c2ebf0_cdPoint layout");

struct Struct_140c2ebf0_contactRef {  // hkpProcessCollisionOutput::ContactRef
    Struct_140c2ebf0_cdPoint* contactPoint;  // 00
    void* agentEntry;                        // 08
    void* agentData;                         // 10
};
static_assert(sizeof(Struct_140c2ebf0_contactRef) == 0x18, "Struct_140c2ebf0_contactRef layout");

struct Struct_140c2ebf0_potentialInfo {  // hkpProcessCollisionOutput::PotentialInfo
    Struct_140c2ebf0_contactRef* firstFreePotentialContact;     // 00
    Struct_140c2ebf0_cdPoint** firstFreeRepresentativeContact;  // 08
};

struct Struct_140c2ebf0_output {  // hkpProcessCollisionOutput
    Struct_140c2ebf0_cdPoint* firstFreeContactPoint;  // 00
    void* constraintOwner;                            // 08
    unsigned char _pad_10[0x3080];
    Struct_140c2ebf0_potentialInfo* potentialContacts;  // 3090
};
static_assert(offsetof(Struct_140c2ebf0_output, potentialContacts) == 0x3090, "Struct_140c2ebf0_output layout");

struct Struct_140c2ebf0_collisionInput {  // hkpProcessCollisionInput
    unsigned char _pad_0[0x10];
    float tolerance;  // 10
};

struct Struct_140c2ebf0_contactMgr {  // hkpContactMgr
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual unsigned short addContactPoint(const hkpCdBody* bodyA, const hkpCdBody* bodyB, const Struct_140c2ebf0_collisionInput* input,
                                           Struct_140c2ebf0_output* output, const void* contactCache, Struct_140c2ebf0_contact* contactPoint);  // 18
    virtual int reserveContactPoints(int numPoints);  // 20
    virtual void removeContactPoint(unsigned int id, void* constraintOwner);  // 28
};

struct Struct_140c2ebf0_input {  // hkpAgent3ProcessInput
    const hkpCdBody* bodyA;                        // 00
    const hkpCdBody* bodyB;                        // 08
    const hkpCdBody* overrideBodyA;                // 10
    const Struct_140c2ebf0_collisionInput* input;  // 18
    Struct_140c2ebf0_contactMgr* contactMgr;       // 20
};

struct Struct_140c2ebf0_agentEntry {  // hkpAgentEntry
    unsigned char streamCommand;  // 00
    unsigned char _pad_1;
    unsigned char numContactPoints;  // 02
};

struct Struct_140c2ebf0_agentData {  // this agent's data in the stream
    unsigned short contactPointIds[kNumContacts];  // 00
    unsigned char _pad_6[0x2];
    float trianglePlane[4];  // 08 the triangle's cached plane
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(Struct_140c2ebf0_agentData) == 0x20, "Struct_140c2ebf0_agentData layout");

typedef Struct_140c2ebf0_contact Contact;
typedef Struct_140c2ebf0_output Output;
typedef Struct_140c2ebf0_input Input;
typedef Struct_140c2ebf0_agentData AgentData;

const unsigned short kInvalidContactPointId = 0xFFFF;  // src: HAVOK_SDK (HK_INVALID_CONTACT_POINT)
const int kWeldReject = 0;  // src: GUESS (medium)
const int kWeldAccept = 1;  // src: GUESS (medium)
const int kEdgeMode = 1;  // src: GUESS (low)
}  // namespace

extern "C" void hkCollideCapsuleUtilCapsVsTri(const __m128* capsule, float capsuleRadius, const __m128* triangle, float triangleRadius, const float* plane,
                                              float tolerance, int edgeMode, Contact* contacts, Struct_140c2ebf0_feature* features);  // hkCollideCapsuleUtilCapsVsTri

extern "C" AgentData* sub_140c2ebf0(const Input* input /* src: GUESS (high) */, Struct_140c2ebf0_agentEntry* entry /* src: GUESS (high) */,
                                    AgentData* agentData /* src: GUESS (high) */, __m128* separatingNormalOut /* src: GUESS (high) */,
                                    Output* output /* src: GUESS (high) */) {
    havok::TimerScope timer("TtCapsTri3");
    int numContactPoints = 0;
    const Struct_140c2ebf0_triangle* triangle = (const Struct_140c2ebf0_triangle*)input->bodyB->shape;
    const Struct_140c2ebf0_capsule* capsule = (const Struct_140c2ebf0_capsule*)input->bodyA->shape;

    const clib::hkTransformf& transformA = *(const clib::hkTransformf*)input->bodyA->motion;
    alignas(16) __m128 capsuleVertices[2];
    for (int i = 1; i >= 0; --i)
        capsuleVertices[i] = TransformPoint(transformA, Vec(capsule->vertices[i]));
    const clib::hkTransformf& transformB = *(const clib::hkTransformf*)input->bodyB->motion;
    alignas(16) __m128 triangleVertices[3];
    for (int i = 2; i >= 0; --i)
        triangleVertices[i] = TransformPoint(transformB, Vec(triangle->vertices[i]));

    alignas(16) Contact contacts[kNumContacts];
    Struct_140c2ebf0_feature features[kNumContacts];
    hkCollideCapsuleUtilCapsVsTri(capsuleVertices, capsule->radius, triangleVertices, triangle->radius, agentData->trianglePlane, kRealMax, kEdgeMode,
                                  contacts, features);

    const long long closest = !(W(contacts[1].normal) > W(contacts[0].normal));
    for (long long i = 0; i < kNumContacts; ++i) {
        Contact& contact = contacts[i];
        unsigned short id = agentData->contactPointIds[i];
        if (!(input->input->tolerance > W(contact.normal))) {
            if (id != kInvalidContactPointId)
                input->contactMgr->removeContactPoint(id, output->constraintOwner);
            agentData->contactPointIds[i] = kInvalidContactPointId;
            continue;
        }
        if (id == kInvalidContactPointId) {
            if (output->potentialContacts) {
                if (input->contactMgr->reserveContactPoints(1)) {
                    agentData->contactPointIds[i] = id;
                    continue;
                }
                Struct_140c2ebf0_contactRef* ref = output->potentialContacts->firstFreePotentialContact++;
                ref->contactPoint = output->firstFreeContactPoint;
                ref->agentEntry = entry;
                ref->agentData = agentData;
            } else {
                id = input->contactMgr->addContactPoint(input->bodyA, input->bodyB, input->input, output, nullptr, &contact);
                if (id == kInvalidContactPointId) {
                    agentData->contactPointIds[i] = id;
                    continue;
                }
            }
        }
        unsigned char numFeatures = features[i].numFeatures;
        if (numFeatures) {
            alignas(16) __m128 weldedNormal = contact.normal;
            const int result = ((const Struct_140c2ebf0_triangleShape*)triangle)
                                   ->weldContactPoint(features[i].featureIds, &numFeatures, &contact.position, &transformB, capsule,
                                                      &transformA, &weldedNormal);
            if (result == kWeldReject) {
                if (id != kInvalidContactPointId) {
                    input->contactMgr->removeContactPoint(id, output->constraintOwner);
                    agentData->contactPointIds[i] = kInvalidContactPointId;
                }
                continue;
            }
            if (result == kWeldAccept)
                contact.normal = WithW(weldedNormal, contact.normal);
        }
        Struct_140c2ebf0_cdPoint* point = output->firstFreeContactPoint;
        ++numContactPoints;
        output->firstFreeContactPoint = point + 1;
        point->position = contact.position;
        point->separatingNormal = contact.normal;
        point->contactPointId = id;
        if (i == closest) {
            if (Struct_140c2ebf0_potentialInfo* potential = output->potentialContacts)
                *potential->firstFreeRepresentativeContact++ = point;
        }
        agentData->contactPointIds[i] = id;
    }

    *separatingNormalOut = contacts[closest].normal;
    entry->numContactPoints = numContactPoints;
    return agentData + 1;
}
