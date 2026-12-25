// name: hkpMultiSphereAgent::staticLinearCast  // src: GUESS (confidence: medium) (the linear cast of a multi sphere: hkpSymmetricAgent's flipped cast sub_140c90050 calls it with the bodies swapped)
// sub_140c8ecd0: casts each sphere of a multi sphere shape (body A) against body B: a sphere shape on the stack takes
// the sphere's radius, a copy of A's motion state is moved to the sphere's centre in world space, and the dispatcher's
// linear cast function for (sphere, B's shape) runs with that child body (shape key = the sphere's index).
#include "havok_simd.h"
#include "types/hkpCdBody.h"
#include "types/hkpCollisionDispatcher.h"

using namespace hksimd;

namespace {
struct Struct_140c8ecd0_motionState {  // hkMotionState
    __m128 rotation[3];                 // 00 transform
    __m128 translation;                 // 30
    __m128 sweptTransform[5];           // 40
    __m128 deltaAngle;                  // 90
    float objectRadius;                 // A0
    unsigned short linearDamping;       // A4 hkHalf
    unsigned short angularDamping;      // A6 hkHalf
    unsigned short timeFactor;          // A8 hkHalf
    unsigned char maxLinearVelocity;    // AA
    unsigned char maxAngularVelocity;   // AB
    unsigned char deactivationClass;    // AC
};
static_assert(sizeof(Struct_140c8ecd0_motionState) == 0xB0, "Struct_140c8ecd0_motionState layout");

struct Struct_140c8ecd0_multiSphere {  // hkpMultiSphereShape
    unsigned char _pad_0[0x20];
    int numSpheres;  // 20
    unsigned char _pad_24[0xC];
    __m128 spheres[8];  // 30 centre, w: radius
};
static_assert(sizeof(Struct_140c8ecd0_multiSphere) == 0xB0, "Struct_140c8ecd0_multiSphere layout");

struct Struct_140c8ecd0_sphere {  // hkpSphereShape
    unsigned char _pad_0[0x18];
    int type;  // 18
    unsigned char _pad_1C[0x4];
    float radius;  // 20
    unsigned char _pad_24[0xC];
};
static_assert(sizeof(Struct_140c8ecd0_sphere) == 0x30, "Struct_140c8ecd0_sphere layout");

struct Struct_140c8ecd0_shape {  // hkpShape
    unsigned char _pad_0[0x18];
    int type;  // 18
};

struct Struct_140c8ecd0_input {  // hkpLinearCastCollisionInput
    hkpCollisionDispatcher* dispatcher;  // 00
};

typedef void (*LinearCastFunc)(const hkpCdBody* bodyA, const hkpCdBody* bodyB, const Struct_140c8ecd0_input* input, void* castCollector, void* startCollector);
}

extern "C" void* hkpSphereShape_ctor(void* self, float radius);  // 140b3a8f0: hkpSphereShape::hkpSphereShape

extern "C" void sub_140c8ecd0(const hkpCdBody* bodyA /* src: GUESS (high) */, const hkpCdBody* bodyB /* src: GUESS (high) */,
                              const Struct_140c8ecd0_input* input /* src: GUESS (high) */, void* castCollector /* src: GUESS (high) */,
                              void* startCollector /* src: GUESS (high) */) {
    const Struct_140c8ecd0_multiSphere* multiSphere = (const Struct_140c8ecd0_multiSphere*)bodyA->shape;
    Struct_140c8ecd0_motionState motion = *(const Struct_140c8ecd0_motionState*)bodyA->motion;
    Struct_140c8ecd0_sphere sphere;
    hkpSphereShape_ctor(&sphere, 0.0f);

    hkpCdBody child;
    child.motion = &motion;
    child.parent = (hkpCdBody*)bodyA;
    const int shapeTypeB = ((const Struct_140c8ecd0_shape*)bodyB->shape)->type;
    for (int i = 0; i < multiSphere->numSpheres; ++i) {
        const __m128 centre = multiSphere->spheres[i];
        const Struct_140c8ecd0_motionState* original = (const Struct_140c8ecd0_motionState*)bodyA->motion;
        motion.translation = _mm_add_ps(Rotate(motion.rotation, centre), original->translation);
        child.shape = (hkpShape*)&sphere;
        sphere.radius = W(centre);
        child.shapeKey = i;
        hkpCollisionDispatcher* dispatcher = input->dispatcher;
        unsigned char agentType = dispatcher->agent2Types[sphere.type][shapeTypeB];
        ((LinearCastFunc)dispatcher->agent2Func[agentType].linearCastFunc)(&child, bodyB, input, castCollector, startCollector);
    }
}
