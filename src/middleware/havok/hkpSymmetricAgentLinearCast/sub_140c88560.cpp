// name: hkpMultiSphereTriangleAgent::processCollision  // src: LE_MAP (matching code,  vtable slot 0x6 of hkpMultiSphereTriangleAgent)
// sub_140c88560: keeps a contact point for each sphere of a multi sphere shape (body A) touching a triangle (body B):
// both are put into world space; a sphere within the radii plus the tolerance writes its contact into the output and
// gets a point from the contact manager if it has none yet; a sphere too far away gives its point back.
#include "types/hkpMultiSphereTriangleAgent.h"
#include "havok_simd.h"
#include "havok_timer.h"
#include "types/hkpCdBody.h"

using namespace hksimd;

namespace {
const int kMaxSpheres = 8;  // src: HAVOK_SDK (hkpMultiSphereShape::MAX_SPHERES)

struct Struct_140c88560_multiSphere {  // hkpMultiSphereShape
    unsigned char _pad_0[0x20];
    int numSpheres;  // 20
    unsigned char _pad_24[0xC];
    clib::hkVector4f spheres[kMaxSpheres];  // 30 centre, w: radius
};
static_assert(sizeof(Struct_140c88560_multiSphere) == 0xB0, "Struct_140c88560_multiSphere layout");

struct Struct_140c88560_triangleShape {  // hkpTriangleShape
    unsigned char _pad_0[0x20];
    float radius;  // 20
    unsigned char _pad_24[0xC];
    clib::hkVector4f vertices[3];  // 30
};
static_assert(sizeof(Struct_140c88560_triangleShape) == 0x60, "Struct_140c88560_triangleShape layout");

struct Struct_140c88560_closest {  // hkpCollideTriangleUtil::ClosestPointTriangleResult
    __m128 hitDirection;                // 00
    float distance;                     // 10
    unsigned char _pad_14[0xC];
};
static_assert(sizeof(Struct_140c88560_closest) == 0x20, "Struct_140c88560_closest layout");

struct Struct_140c88560_cdPoint {  // hkpProcessCdPoint
    __m128 position;                    // 00 hkContactPoint
    __m128 separatingNormal;            // 10 w: the distance
    unsigned int contactPointId;        // 20
    unsigned char _pad_24[0xC];
};
static_assert(sizeof(Struct_140c88560_cdPoint) == 0x30, "Struct_140c88560_cdPoint layout");

struct Struct_140c88560_output {  // hkpProcessCollisionOutput
    Struct_140c88560_cdPoint* firstFreeContactPoint;  // 00  src: HAVOK_SDK (m_firstFreeContactPoint)
    void* constraintOwner;                            // 08  src: HAVOK_SDK (m_constraintOwner)
};

struct Struct_140c88560_input {  // hkpProcessCollisionInput
    unsigned char _pad_0[0x10];
    float tolerance;  // 10
};

struct Struct_140c88560_contactMgr {  // hkpContactMgr
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual unsigned short addContactPoint(const hkpCdBody* bodyA, const hkpCdBody* bodyB, const Struct_140c88560_input* input,
                                           Struct_140c88560_output* output, const void* contactCache, Struct_140c88560_cdPoint* contactPoint);  // 18
    virtual void vf4();
    virtual void removeContactPoint(unsigned int id, void* constraintOwner);  // 28
};

const unsigned short kInvalidContactPointId = 0xFFFF;  // src: HAVOK_SDK (HK_INVALID_CONTACT_POINT)
}

extern "C" int hkpCollideTriangleUtil_closestPointTriangle(const __m128* position, const __m128* triangle, const void* cache, Struct_140c88560_closest* result, void* featureOut);  // 140c93a60: hkpCollideTriangleUtil::closestPointTriangle

extern "C" void sub_140c88560(hkpMultiSphereTriangleAgent* self /* src: GUESS (high) */, const hkpCdBody* bodyA /* src: GUESS (high) */, const hkpCdBody* bodyB /* src: GUESS (high) */,
                              const Struct_140c88560_input* input /* src: GUESS (high) */, Struct_140c88560_output* output /* src: GUESS (high) */) {
    havok::TimerScope timer("TtMultiSphereTri");
    const Struct_140c88560_triangleShape* triangle = (const Struct_140c88560_triangleShape*)bodyB->shape;
    const Struct_140c88560_multiSphere* multiSphere = (const Struct_140c88560_multiSphere*)bodyA->shape;

    const clib::hkTransformf& transformB = *(const clib::hkTransformf*)bodyB->motion;
    __m128 vertices[3];
    for (int i = 2; i >= 0; --i)
        vertices[i] = TransformPoint(transformB, Vec(triangle->vertices[i]));

    const clib::hkTransformf& transformA = *(const clib::hkTransformf*)bodyA->motion;
    const int last = multiSphere->numSpheres - 1;
    __m128 centres[kMaxSpheres];
    for (int i = last; i >= 0; --i)
        centres[i] = TransformPoint(transformA, Vec(multiSphere->spheres[i]));

    // sphere k keeps its point in contactPointIds[last - k]
    for (int k = 0; k <= last; ++k) {
        unsigned short& id = ((unsigned short*)&self->contactPointId[0])[last - k];
        const float radii = W(Vec(multiSphere->spheres[k])) + triangle->radius;
        Struct_140c88560_closest closest;
        hkpCollideTriangleUtil_closestPointTriangle(&centres[k], vertices, &self->closestPointTriangleCache.QQ, &closest, nullptr);
        if (closest.distance >= radii + input->tolerance) {
            if (id != kInvalidContactPointId) {
                ((Struct_140c88560_contactMgr*)self->contactMgr)->removeContactPoint(id, output->constraintOwner);
                id = kInvalidContactPointId;
            }
            continue;
        }
        Struct_140c88560_cdPoint* point = output->firstFreeContactPoint;
        point->position = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(triangle->radius - closest.distance), closest.hitDirection), centres[k]);
        point->separatingNormal = closest.hitDirection;
        point->separatingNormal.m128_f32[3] = closest.distance - radii;
        if (id == kInvalidContactPointId) {
            id = ((Struct_140c88560_contactMgr*)self->contactMgr)->addContactPoint(bodyA, bodyB, input, output, nullptr, point);
            if (id == kInvalidContactPointId)
                continue;
        }
        ++output->firstFreeContactPoint;
        point->contactPointId = id;
    }
}
