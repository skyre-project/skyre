// name: hkpMultiSphereAgent::hkpMultiSphereAgent  // src: LE_MAP (matching code,  the vtables it references: hkpMultiSphereAgent)
// sub_140c8f700: the agent for a multi sphere shape (body A) against body B: for each sphere a sphere shape on the stack
// takes its radius, a copy of A's motion state is moved to the sphere's centre, and the dispatcher's agent for
// (sphere, B's shape) is created for that child body; the agents go into the agent's list with the sphere's index.
#include "havok_object.h"
#include "havok_simd.h"
#include "types/hkpCdBody.h"
#include "types/hkpCollisionInput.h"
#include "types/hkMotionState.h"
#include "types/hkpShape.h"
#include "types/hkpMultiSphereShape.h"
#include "types/hkpMultiSphereAgent.h"
#include "types/hkpCollisionDispatcher.h"

using namespace hksimd;

namespace {


struct Struct_140c8f700_sphere {  // hkpSphereShape
    unsigned char _pad_0[0x18];
    int type;  // 18
    unsigned char _pad_1C[0x4];
    float radius;  // 20
    unsigned char _pad_24[0xC];
};
static_assert(sizeof(Struct_140c8f700_sphere) == 0x30, "Struct_140c8f700_sphere layout");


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


typedef void* (*CreateAgentFunc)(const hkpCdBody* bodyA, const hkpCdBody* bodyB, const hkpCollisionInput* input, void* contactMgr);
}

extern "C" char vtbl_141a1af70[];  // hkpMultiSphereAgent
extern "C" void* hkpSphereShape_ctor(void* self, float radius);  // 140b3a8f0: hkpSphereShape::hkpSphereShape

extern "C" hkpMultiSphereAgent* sub_140c8f700(hkpMultiSphereAgent* self /* src: GUESS (high) */, const hkpCdBody* bodyA /* src: GUESS (high) */,
                                                 const hkpCdBody* bodyB /* src: GUESS (high) */, const hkpCollisionInput* input /* src: GUESS (high) */,
                                                 void* contactMgr /* src: GUESS (high) */) {
    self->contactMgr = (hkpContactMgr *)contactMgr;
    havok::InitObject(self, vtbl_141a1af70);
    (*(Struct_140c8f700_agents*)&self->agents).size = 0;
    (*(Struct_140c8f700_agents*)&self->agents).data = (*(Struct_140c8f700_agents*)&self->agents).storage;
    (*(Struct_140c8f700_agents*)&self->agents).capacityAndFlags = havok::kArrayDontFree | 4;

    const hkpMultiSphereShape* multiSphere = (const hkpMultiSphereShape*)bodyA->shape;
    const int numSpheres = multiSphere->numSpheres;
    const int capacity = (*(Struct_140c8f700_agents*)&self->agents).capacityAndFlags & havok::kArrayCapacityMask;
    if (capacity < numSpheres)
        hkArrayUtil_reserve(havok::ContainerHeap(), &self->agents, numSpheres < 2 * capacity ? 2 * capacity : numSpheres, sizeof(Struct_140c8f700_keyAgent));

    Struct_140c8f700_sphere sphere;
    hkpSphereShape_ctor(&sphere, 0.0f);
    hkMotionState motion = *(const hkMotionState*)bodyA->motion;
    hkpCdBody child;
    child.motion = &motion;
    child.parent = (hkpCdBody*)bodyA;
    for (int i = 0; i < numSpheres; ++i) {
        const __m128 centre = ((__m128*)multiSphere->spheres)[i];
        const hkMotionState* original = (const hkMotionState*)bodyA->motion;
        const __m128 offset = Rotate((__m128*)&motion.transform, centre);
        Struct_140c8f700_keyAgent* entry = &(*(Struct_140c8f700_agents*)&self->agents).data[(*(Struct_140c8f700_agents*)&self->agents).size];
        (*(__m128*)&motion.transform.translation) = _mm_add_ps((*(__m128*)&original->transform.translation), offset);
        (*(__m128*)&motion.sweptTransform.centerOfMass0) = _mm_add_ps((*(__m128*)&original->sweptTransform.centerOfMass0), offset);
        (*(__m128*)&motion.sweptTransform.centerOfMass1) = _mm_add_ps((*(__m128*)&original->sweptTransform.centerOfMass1), offset);
        sphere.radius = W(centre);
        child.shape = (hkpShape*)&sphere;
        ++(*(Struct_140c8f700_agents*)&self->agents).size;
        child.shapeKey = i;
        hkpCollisionDispatcher* dispatcher = input->dispatcher;
        const int shapeTypeB = bodyB->shape->type;
        unsigned char agentType = input->createPredictiveAgents ? dispatcher->agent2TypesPred[sphere.type][shapeTypeB]
                                                                : dispatcher->agent2Types[sphere.type][shapeTypeB];
        void* agent = ((CreateAgentFunc)dispatcher->agent2Func[agentType].createFunc)(&child, bodyB, input, contactMgr);
        entry->key = i;
        entry->agent = agent;
    }
    return self;
}
