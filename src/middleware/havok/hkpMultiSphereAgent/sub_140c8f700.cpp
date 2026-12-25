// name: hkpMultiSphereAgent::hkpMultiSphereAgent  // src: LE_MAP (matching code,  the vtables it references: hkpMultiSphereAgent)
// sub_140c8f700: the agent for a multi sphere shape (body A) against body B: for each sphere a sphere shape on the stack
// takes its radius, a copy of A's motion state is moved to the sphere's centre, and the dispatcher's agent for
// (sphere, B's shape) is created for that child body; the agents go into the agent's list with the sphere's index.
#include "havok_object.h"
#include "havok_simd.h"
#include "types/hkpCdBody.h"
#include "types/hkpCollisionDispatcher.h"

using namespace hksimd;

namespace {
struct Struct_140c8f700_motionState {  // hkMotionState
    __m128 rotation[3];                 // 00 transform
    __m128 translation;                 // 30
    __m128 centerOfMass0;               // 40 sweptTransform
    __m128 centerOfMass1;               // 50
    __m128 sweptRest[3];                // 60
    __m128 deltaAngle;                  // 90
    float objectRadius;                 // A0
    unsigned short linearDamping;       // A4 hkHalf
    unsigned short angularDamping;      // A6 hkHalf
    unsigned short timeFactor;          // A8 hkHalf
    unsigned char maxLinearVelocity;    // AA
    unsigned char maxAngularVelocity;   // AB
    unsigned char deactivationClass;    // AC
};
static_assert(sizeof(Struct_140c8f700_motionState) == 0xB0, "Struct_140c8f700_motionState layout");

struct Struct_140c8f700_multiSphere {  // hkpMultiSphereShape
    unsigned char _pad_0[0x20];
    int numSpheres;  // 20
    unsigned char _pad_24[0xC];
    __m128 spheres[8];  // 30 centre, w: radius
};
static_assert(sizeof(Struct_140c8f700_multiSphere) == 0xB0, "Struct_140c8f700_multiSphere layout");

struct Struct_140c8f700_sphere {  // hkpSphereShape
    unsigned char _pad_0[0x18];
    int type;  // 18
    unsigned char _pad_1C[0x4];
    float radius;  // 20
    unsigned char _pad_24[0xC];
};
static_assert(sizeof(Struct_140c8f700_sphere) == 0x30, "Struct_140c8f700_sphere layout");

struct Struct_140c8f700_shape {  // hkpShape
    unsigned char _pad_0[0x18];
    int type;  // 18
};

struct Struct_140c8f700_input {  // hkpCollisionInput
    hkpCollisionDispatcher* dispatcher;  // 00
    unsigned char _pad_8[0x20];
    int createPredictiveAgents;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140c8f700_input) == 0x30, "Struct_140c8f700_input layout");

struct Struct_140c8f700_keyAgent {  // hkpMultiSphereAgent::KeyAgentPair
    unsigned int key;  // 00
    unsigned char _pad_4[0x4];
    void* agent;  // 08
};
static_assert(sizeof(Struct_140c8f700_keyAgent) == 0x10, "Struct_140c8f700_keyAgent layout");

struct Struct_140c8f700_agents {  // hkInplaceArray<KeyAgentPair, 4>
    Struct_140c8f700_keyAgent* data;       // 00
    int size;                              // 08
    int capacityAndFlags;                  // 0C
    Struct_140c8f700_keyAgent storage[4];  // 10
};

struct Struct_140c8f700_agent {  // hkpMultiSphereAgent
    const void* vtbl;                   // 00
    unsigned short memSizeAndFlags;     // 08
    short referenceCount;               // 0A
    unsigned char _pad_C[0x4];
    void* contactMgr;                   // 10
    Struct_140c8f700_agents agents;     // 18
};
static_assert(sizeof(Struct_140c8f700_agent) == 0x68, "Struct_140c8f700_agent layout");

typedef void* (*CreateAgentFunc)(const hkpCdBody* bodyA, const hkpCdBody* bodyB, const Struct_140c8f700_input* input, void* contactMgr);
}

extern "C" char vtbl_141a1af70[];  // hkpMultiSphereAgent
extern "C" void* hkpSphereShape_ctor(void* self, float radius);  // 140b3a8f0: hkpSphereShape::hkpSphereShape

extern "C" Struct_140c8f700_agent* sub_140c8f700(Struct_140c8f700_agent* self /* src: GUESS (high) */, const hkpCdBody* bodyA /* src: GUESS (high) */,
                                                 const hkpCdBody* bodyB /* src: GUESS (high) */, const Struct_140c8f700_input* input /* src: GUESS (high) */,
                                                 void* contactMgr /* src: GUESS (high) */) {
    self->contactMgr = contactMgr;
    havok::InitObject(self, vtbl_141a1af70);
    self->agents.size = 0;
    self->agents.data = self->agents.storage;
    self->agents.capacityAndFlags = havok::kArrayDontFree | 4;

    const Struct_140c8f700_multiSphere* multiSphere = (const Struct_140c8f700_multiSphere*)bodyA->shape;
    const int numSpheres = multiSphere->numSpheres;
    const int capacity = self->agents.capacityAndFlags & havok::kArrayCapacityMask;
    if (capacity < numSpheres)
        hkArrayUtil_reserve(havok::ContainerHeap(), &self->agents, numSpheres < 2 * capacity ? 2 * capacity : numSpheres, sizeof(Struct_140c8f700_keyAgent));

    Struct_140c8f700_sphere sphere;
    hkpSphereShape_ctor(&sphere, 0.0f);
    Struct_140c8f700_motionState motion = *(const Struct_140c8f700_motionState*)bodyA->motion;
    hkpCdBody child;
    child.motion = &motion;
    child.parent = (hkpCdBody*)bodyA;
    for (int i = 0; i < numSpheres; ++i) {
        const __m128 centre = multiSphere->spheres[i];
        const Struct_140c8f700_motionState* original = (const Struct_140c8f700_motionState*)bodyA->motion;
        const __m128 offset = Rotate(motion.rotation, centre);
        Struct_140c8f700_keyAgent* entry = &self->agents.data[self->agents.size];
        motion.translation = _mm_add_ps(original->translation, offset);
        motion.centerOfMass0 = _mm_add_ps(original->centerOfMass0, offset);
        motion.centerOfMass1 = _mm_add_ps(original->centerOfMass1, offset);
        sphere.radius = W(centre);
        child.shape = (hkpShape*)&sphere;
        ++self->agents.size;
        child.shapeKey = i;
        hkpCollisionDispatcher* dispatcher = input->dispatcher;
        const int shapeTypeB = ((const Struct_140c8f700_shape*)bodyB->shape)->type;
        unsigned char agentType = input->createPredictiveAgents ? dispatcher->agent2TypesPred[sphere.type][shapeTypeB]
                                                                : dispatcher->agent2Types[sphere.type][shapeTypeB];
        void* agent = ((CreateAgentFunc)dispatcher->agent2Func[agentType].createFunc)(&child, bodyB, input, contactMgr);
        entry->key = i;
        entry->agent = agent;
    }
    return self;
}
