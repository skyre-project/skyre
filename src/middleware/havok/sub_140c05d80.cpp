// name: hkAgentNnMachine_ProcessAgent  // src: HAVOK_SDK (confidence: high) (the library declares it with these parameters; the timer's name is ProcessNnEntry)
// Lets the collision agent of a pair of bodies do its work for this step. Agents that can give a separating normal are asked only
// if the bodies, which were apart along it, may have come closer than the tolerance since.
#include "havok_nn_agent.h"
#include "havok_timer.h"
#include "types/hkpCollisionAgent.h"
#include "types/hkpCollisionQualityInfo.h"
#include "types/hkpProcessCollisionOutput.h"

using havok::Agent3ProcessInput;
using havok::MotionStateOf;
using havok::TimEntry;

constexpr float kMinusRealMax = -3.40282e+38f;  // -HK_REAL_MAX

using SeparatingNormalFunction = void (*)(const hkpAgent3Input& input, hkpAgentEntry* entry, void* agentData, clib::hkVector4f* normal);
using ProcessFunction = void (*)(const Agent3ProcessInput& input, hkpAgentEntry* entry, void* agentData, clib::hkVector4f* separatingNormal,
                                 hkpProcessCollisionOutput* output);
using CleanupFunction = void (*)(hkpAgentEntry* entry, void* agentData, hkpContactMgr* contactMgr, hkpConstraintOwner* constraintOwner);

extern "C" void hkSweptTransformUtil_lerp2(const hkSweptTransform* swept, float time, clib::hkTransformf* transform);  // 140c023c0: hkSweptTransformUtil::lerp2

// The bodies as they were at the start of the step.
static __forceinline hkpCdBody BodyAtStart(const hkpCdBody* body, const clib::hkTransformf* transform) {
    hkpCdBody result;
    result.shape = body->shape;
    result.shapeKey = body->shapeKey;
    result.motion = (void*)transform;
    result.parent = (hkpCdBody*)body;
    return result;
}

static __forceinline void FindNormalAtStart(const hkpProcessCollisionInput* input, const hkpCdBody* a, const hkpCdBody* b, TimEntry* entry, void* agentData) {
    clib::hkTransformf transformA, transformB;
    hkSweptTransformUtil_lerp2(&MotionStateOf(a).sweptTransform, input->stepInfo.startTime, &transformA);
    hkSweptTransformUtil_lerp2(&MotionStateOf(b).sweptTransform, input->stepInfo.startTime, &transformB);
    const hkpCdBody bodyA = BodyAtStart(a, &transformA);
    const hkpCdBody bodyB = BodyAtStart(b, &transformB);
    hkpAgent3Input atStart;
    havok::SetBodies(atStart, &bodyA, &bodyB, input, entry->contactMgr);
    ((SeparatingNormalFunction)havok::AgentFunctions(*input, entry).sepNormalFunc)(atStart, entry, agentData, &entry->separatingNormal);
}

// How much closer the bodies may have come along the normal.
static __forceinline float Approach(__m128 linearTimInfo, __m128 normal) {
    const __m128 product = _mm_mul_ps(linearTimInfo, normal);
    return (hksimd::Z(product) + hksimd::W(linearTimInfo)) + (hksimd::Y(product) + hksimd::X(product));
}

static __forceinline void ProcessWithTim(TimEntry* entry, const hkpProcessCollisionInput* input, const hkpCdBody* a, const hkpCdBody* b,
                                         hkpProcessCollisionOutput* output) {
    void* agentData = entry + 1;
    Agent3ProcessInput agentInput;
    havok::SetLinearTimInfo(agentInput, a, b, input->stepInfo.deltaTime);

    clib::hkVector4f& normal = entry->separatingNormal;
    const float startTime = input->stepInfo.startTime;
    const bool isOutdated = startTime < entry->timeOfSeparatingNormal || startTime > entry->timeOfSeparatingNormal;
    if (isOutdated && !input->collisionQualityInfo->useContinuousPhysics) {
        hksimd::Vec(normal) = _mm_setzero_ps();
        entry->timeOfSeparatingNormal = input->stepInfo.endTime;
        normal.w = kMinusRealMax;
        agentInput.distAtT1 = kMinusRealMax;
    } else {
        if (isOutdated) FindNormalAtStart(input, a, b, entry, agentData);
        const float approach = Approach(agentInput.linearTimInfo, hksimd::Vec(normal));
        entry->timeOfSeparatingNormal = input->stepInfo.endTime;
        const float distance = normal.w - approach;
        if (distance >= input->tolerance) {
            normal.w = distance;
            if (entry->numContactPoints)
                ((CleanupFunction)havok::AgentFunctions(*input, entry).cleanupFunc)(entry, agentData, entry->contactMgr, output->constraintOwner);
            return;
        }
        agentInput.distAtT1 = distance;
    }
    havok::SetBodies(agentInput, a, b, input, entry->contactMgr);
    ((ProcessFunction)havok::AgentFunctions(*input, entry).processFunc)(agentInput, entry, agentData, &normal, output);
}

extern "C" void sub_140c05d80(hkpAgentNnEntry* entry, const hkpProcessCollisionInput* input, hkpProcessCollisionOutput* output) {
    havok::TimerScope timer("TtProcessNnEntry");
    const int command = entry->streamCommand & ~havok::kStreamWithTransform;
    if (command != havok::kStreamCall && command != havok::kStreamCallWithTim && command != havok::kStreamCallAgent) return;

    hkpCdBody* a = (hkpCdBody*)entry->collidable[0];
    hkpCdBody* b = (hkpCdBody*)entry->collidable[1];
    constexpr int kMaxDepth = havok::ResolvedBodies::kMaxDepth;
    hkpCdBody bodiesA[kMaxDepth], bodiesB[kMaxDepth];
    hkMotionState motionsA[kMaxDepth], motionsB[kMaxDepth];
    if (entry->streamCommand & havok::kStreamWithTransform) {
        unsigned char flag;
        a = hkAgentMachine_processTransformedShapes(a, bodiesA, motionsA, kMaxDepth, &flag);
        b = hkAgentMachine_processTransformedShapes(b, bodiesB, motionsB, kMaxDepth, &flag);
    }

    switch (command) {
    case havok::kStreamCall: {
        Agent3ProcessInput agentInput;
        havok::SetLinearTimInfo(agentInput, a, b, input->stepInfo.deltaTime);
        havok::SetBodies(agentInput, a, b, input, entry->contactMgr);
        ((ProcessFunction)havok::AgentFunctions(*input, entry).processFunc)(agentInput, entry, havok::PlainAgentData(entry), nullptr, output);
        break;
    }
    case havok::kStreamCallWithTim:
        ProcessWithTim(static_cast<TimEntry*>(entry), input, a, b, output);
        break;
    case havok::kStreamCallAgent: {
        auto* agent = *(hkpCollisionAgent**)havok::PlainAgentData(entry);
        agent->processCollision(a, b, (hkpProcessCollisionInput*)input, output);
        break;
    }
    }
}
