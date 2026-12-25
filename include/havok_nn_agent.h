// havok_nn_agent.h -- the agents of pairs of bodies (hkpAgentNnEntry) and the input of their functions in the dispatcher's table.
// Names src: HAVOK_SDK (hkpAgent3ProcessInput, hkpAgentNnMachineTimEntry, hkpCollisionDispatcher::Agent3Funcs) and GUESS
// (confidence: high) for the helpers (what the code does)
#pragma once
#include "havok_agent_track.h"
#include "havok_simd.h"
#include "types/hkMotionState.h"
#include "types/hkpAgent3Input.h"
#include "types/hkpAgentNnEntry.h"
#include "types/hkpCdBody.h"
#include "types/hkpProcessCollisionInput.h"

struct hkpProcessCollisionOutput;

namespace havok {

struct Agent3ProcessInput : hkpAgent3Input {
    float distAtT1;            // 70  only if the agent is not predictive
    unsigned int pad74[3];     // 74
    __m128 linearTimInfo;      // 80  how far the bodies come closer in the step; w: at most by turning
};
static_assert(offsetof(Agent3ProcessInput, linearTimInfo) == 0x80 && sizeof(Agent3ProcessInput) == 0x90, "Agent3ProcessInput layout");

struct TimEntry : hkpAgentNnEntry {    // hkpAgentNnMachineTimEntry, for agents that can give a separating normal
    float timeOfSeparatingNormal;      // 28
    unsigned int pad2C;                // 2C
    clib::hkVector4f separatingNormal;  // 30
};
static_assert(offsetof(TimEntry, separatingNormal) == 0x30 && sizeof(TimEntry) == 0x40, "TimEntry layout");

// Where the agent's data begins if there is no separating normal.
__forceinline void* PlainAgentData(hkpAgentNnEntry* entry) { return (char*)entry + 0x30; }

using CreateFunction = void* (*)(const hkpAgent3Input& input, hkpAgentEntry* entry, void* agentData);
using ProcessMidphaseFunction = void* (*)(const Agent3ProcessInput& input, void* agentData, void* shapeKeyTrackWriter);
using ProcessPostMidphaseFunction = void* (*)(const Agent3ProcessInput& input, void* agentData, void* shapeKeyTrackConsumer,
                                              hkpProcessCollisionOutput* output);

__forceinline const hkMotionState& MotionStateOf(const hkpCdBody* body) { return *(const hkMotionState*)body->motion; }

}  // namespace havok

extern "C" void hkTransform_setMulInverseMul_a4460(__m128* aTb, const __m128* worldFromA, const __m128* worldFromB);  // 140aa4460: hkTransform::setMulInverseMul
// Follows shapes that only move another shape (hkpConvexTransformShape): writes a body and a motion state for each into the arrays
// and returns the body with the innermost shape. `flag` gets 8 if there was one.
extern "C" hkpCdBody* hkAgentMachine_processTransformedShapes(hkpCdBody* body, hkpCdBody* bodies, hkMotionState* motions, int maxBodies, unsigned char* flag);  // 140c07230

namespace havok {

__forceinline void SetBodies(hkpAgent3Input& input, const hkpCdBody* bodyA, const hkpCdBody* bodyB, const hkpProcessCollisionInput* collisionInput,
                             hkpContactMgr* contactMgr) {
    input.bodyA = (hkpCdBody*)bodyA;
    input.bodyB = (hkpCdBody*)bodyB;
    input.overrideBodyA = nullptr;
    input.input = (hkpProcessCollisionInput*)collisionInput;
    input.contactMgr = contactMgr;
    hkTransform_setMulInverseMul_a4460((__m128*)&input.aTb, (const __m128*)&MotionStateOf(bodyA).transform, (const __m128*)&MotionStateOf(bodyB).transform);
}

__forceinline void SetLinearTimInfo(Agent3ProcessInput& input, const hkpCdBody* bodyA, const hkpCdBody* bodyB, float deltaTime) {
    using namespace hksimd;
    const hkMotionState& a = MotionStateOf(bodyA);
    const hkMotionState& b = MotionStateOf(bodyB);
    const float partOfA = deltaTime * a.sweptTransform.centerOfMass1.w;  // w: 1 / the length of the body's own step
    const float partOfB = deltaTime * b.sweptTransform.centerOfMass1.w;
    const __m128 movedA = _mm_sub_ps(Vec(a.sweptTransform.centerOfMass0), Vec(a.sweptTransform.centerOfMass1));
    const __m128 movedB = _mm_sub_ps(Vec(b.sweptTransform.centerOfMass1), Vec(b.sweptTransform.centerOfMass0));
    input.linearTimInfo = _mm_add_ps(Scale(movedA, partOfA), Scale(movedB, partOfB));
    ((clib::hkVector4f&)input.linearTimInfo).w =
        (partOfB * b.deltaAngle.w) * b.objectRadius + (partOfA * a.deltaAngle.w) * a.objectRadius;
}

// The bodies of an entry, with the shapes that only move another shape resolved if the entry says that there are any.
struct ResolvedBodies {
    static constexpr int kMaxDepth = 4;

    int command;  // what is left to do
    hkpCdBody* a;
    hkpCdBody* b;
    hkpCdBody bodiesA[kMaxDepth];
    hkpCdBody bodiesB[kMaxDepth];
    hkMotionState motionsA[kMaxDepth];
    hkMotionState motionsB[kMaxDepth];

    __forceinline explicit ResolvedBodies(const hkpAgentNnEntry* entry) : command(entry->streamCommand), a((hkpCdBody*)entry->collidable[0]), b((hkpCdBody*)entry->collidable[1]) {
        if (command == (kStreamWithTransform | kStreamCall) || command == (kStreamWithTransform | kStreamCallAgent)) {
            unsigned char flag;
            a = hkAgentMachine_processTransformedShapes(a, bodiesA, motionsA, kMaxDepth, &flag);
            b = hkAgentMachine_processTransformedShapes(b, bodiesB, motionsB, kMaxDepth, &flag);
            command &= ~kStreamWithTransform;
        }
    }
};

}  // namespace havok
