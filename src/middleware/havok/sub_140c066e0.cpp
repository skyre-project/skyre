// name: hkAgentNnMachine_ProcessTrack  // src: HAVOK_SDK (the same arguments and work as the library's function of that name; high confidence; the timer names TtProcessNnEntry / MinumTim)
// sub_140c066e0: collides every pair of bodies in an island's agent track. An agent that keeps a separating normal is skipped
// while the bodies cannot have come closer than the tolerance since; the others are called, and the contact manager gets
// the points they found.
#include "global_names.h"
#include "havok_nn_agent.h"
#include "havok_timer.h"
#include "types/hkpAgentNnSector.h"
#include "types/hkpAgentNnTrack.h"
#include "types/hkpCollisionAgent.h"
#include "types/hkpCollisionQualityInfo.h"
#include "types/hkpContactMgr.h"
#include "types/hkpProcessCollisionOutput.h"

namespace {
constexpr float kRealMax = 3.40282e+38f;  // HK_REAL_MAX, a little less than FLT_MAX
constexpr int kOutOfMemory = 1;  // hkMemoryAllocator::OUT_OF_MEMORY
constexpr int kSectorSize = (int)sizeof(hkpAgentNnSector);

// The functions of the dispatcher's table that are called here.  src: HAVOK_SDK (hkpCollisionDispatcher::Agent3Funcs)
using SepNormalFunction = void (*)(const hkpAgent3Input& input, hkpAgentNnEntry* entry, void* agentData, clib::hkVector4f* separatingNormal);
using ProcessFunction = void* (*)(const havok::Agent3ProcessInput& input, hkpAgentNnEntry* entry, void* agentData,
                                  clib::hkVector4f* separatingNormal, hkpProcessCollisionOutput* output);
using CleanupFunction = void (*)(hkpAgentNnEntry* entry, void* agentData, hkpContactMgr* contactMgr, hkpConstraintOwner* constraintOwner);

__forceinline void* TimAgentData(havok::TimEntry* entry) { return (char*)entry + sizeof(havok::TimEntry); }

__forceinline void ResetForEntry(hkpProcessCollisionOutput& output) {
    output.firstFreeContactPoint = output.contactPoints;
    output.toi.time = kRealMax;
    output.potentialContacts = nullptr;
}
}  // namespace

extern "C" int DAT_143271428;  // hkOutOfMemoryState
extern "C" void hkSweptTransformUtil_lerp2(const hkSweptTransform* swept, float time, clib::hkTransformf* transform);  // 140c023c0: hkSweptTransformUtil::lerp2  src: HAVOK_SDK

extern "C" void sub_140c066e0(hkpConstraintOwner* constraintOwner /* src: GUESS (high) */, hkpAgentNnTrack* track /* src: GUESS (high) */,
                              hkpProcessCollisionInput* input /* src: GUESS (high) */) {
    using namespace havok;
    using namespace hksimd;
    hkpProcessCollisionOutput output;
    output.constraintOwner = constraintOwner;
    int numSkipped = 0;  // agents left out thanks to their separating normal
    output.toi.time = kRealMax;
    *(unsigned long long*)&output.toi.properties = 0;  // the first user data

    for (int sectorIndex = 0; sectorIndex < track->sectors.size;) {
        hkpAgentNnSector* sector = track->sectors.items[sectorIndex];
        ++sectorIndex;
        const unsigned char* end = sector->data + (sectorIndex == track->sectors.size ? track->bytesUsedInLastSector : kSectorSize);
        for (hkpAgentNnEntry* entry = (hkpAgentNnEntry*)sector->data; (const unsigned char*)entry < end;
             entry = (hkpAgentNnEntry*)((char*)entry + entry->size)) {
            hkpLinkedCollidable* const collidableA = entry->collidable[0];
            hkpLinkedCollidable* const collidableB = entry->collidable[1];
            ResetForEntry(output);
            _mm_prefetch((const char*)entry->contactMgr, _MM_HINT_NTA);
            _mm_prefetch((const char*)entry + 0x80, _MM_HINT_NTA);
            MarkTime("TtProcessNnEntry");

            int command = entry->streamCommand;
            hkpCdBody* bodyA = (hkpCdBody*)entry->collidable[0];
            hkpCdBody* bodyB = (hkpCdBody*)entry->collidable[1];
            alignas(16) hkpCdBody bodiesA[ResolvedBodies::kMaxDepth];
            alignas(16) hkpCdBody bodiesB[ResolvedBodies::kMaxDepth];
            alignas(16) hkMotionState motionsA[ResolvedBodies::kMaxDepth];
            alignas(16) hkMotionState motionsB[ResolvedBodies::kMaxDepth];
            if (command == (kStreamWithTransform | kStreamCall) || command == (kStreamWithTransform | kStreamCallWithTim) ||
                command == (kStreamWithTransform | kStreamCallAgent)) {  // shapes that only move another one
                unsigned char flag;
                bodyA = hkAgentMachine_processTransformedShapes(bodyA, bodiesA, motionsA, ResolvedBodies::kMaxDepth, &flag);
                bodyB = hkAgentMachine_processTransformedShapes(bodyB, bodiesB, motionsB, ResolvedBodies::kMaxDepth, &flag);
                command &= ~kStreamWithTransform;
            }

            const hkpCollisionDispatcher__Agent3FuncsIntern& functions = AgentFunctions(*input, entry);
            if (command == kStreamCall) {
                alignas(16) Agent3ProcessInput agentInput;
                agentInput.bodyA = bodyA;
                agentInput.bodyB = bodyB;
                agentInput.overrideBodyA = nullptr;
                agentInput.input = input;
                agentInput.contactMgr = entry->contactMgr;
                SetLinearTimInfo(agentInput, bodyA, bodyB, input->stepInfo.deltaTime);
                hkTransform_setMulInverseMul_a4460((__m128*)&agentInput.aTb, (const __m128*)&MotionStateOf(bodyA).transform,
                                                   (const __m128*)&MotionStateOf(bodyB).transform);
                ((ProcessFunction)functions.processFunc)(agentInput, entry, PlainAgentData(entry), nullptr, &output);
            } else if (command == kStreamCallWithTim) {
                TimEntry* timEntry = (TimEntry*)entry;
                alignas(16) Agent3ProcessInput agentInput;
                agentInput.bodyA = bodyA;
                agentInput.bodyB = bodyB;
                agentInput.overrideBodyA = nullptr;
                agentInput.input = input;
                agentInput.contactMgr = entry->contactMgr;
                SetLinearTimInfo(agentInput, bodyA, bodyB, input->stepInfo.deltaTime);
                bool separated = false;
                if (input->stepInfo.startTime != timEntry->timeOfSeparatingNormal && !input->collisionQualityInfo->useContinuousPhysics) {
                    // no normal for this step: the agent has to run
                    timEntry->timeOfSeparatingNormal = input->stepInfo.endTime;
                    Vec(timEntry->separatingNormal) = _mm_setzero_ps();
                    timEntry->separatingNormal.w = -kRealMax;
                    agentInput.distAtT1 = -kRealMax;
                } else {
                    if (input->stepInfo.startTime != timEntry->timeOfSeparatingNormal) {  // a new normal, at the start of the step
                        alignas(16) clib::hkTransformf startA;
                        alignas(16) clib::hkTransformf startB;
                        hkSweptTransformUtil_lerp2(&MotionStateOf(bodyA).sweptTransform, input->stepInfo.startTime, &startA);
                        hkSweptTransformUtil_lerp2(&MotionStateOf(bodyB).sweptTransform, input->stepInfo.startTime, &startB);
                        alignas(16) hkpAgent3Input startInput;
                        startInput.overrideBodyA = nullptr;
                        hkpCdBody startBodyA;
                        hkpCdBody startBodyB;
                        startInput.bodyA = &startBodyA;
                        startInput.bodyB = &startBodyB;
                        startInput.contactMgr = agentInput.contactMgr;
                        startInput.input = input;
                        startBodyA.shape = bodyA->shape;
                        startBodyA.shapeKey = bodyA->shapeKey;
                        startBodyB.shape = bodyB->shape;
                        startBodyB.shapeKey = bodyB->shapeKey;
                        startBodyA.motion = &startA;
                        startBodyA.parent = bodyA;
                        startBodyB.motion = &startB;
                        startBodyB.parent = bodyB;
                        hkTransform_setMulInverseMul_a4460((__m128*)&startInput.aTb, (const __m128*)&startA, (const __m128*)&startB);
                        ((SepNormalFunction)functions.sepNormalFunc)(startInput, entry, TimAgentData(timEntry), &timEntry->separatingNormal);
                    }
                    // how far apart the bodies can be now at the least
                    const __m128 linearTimInfo = agentInput.linearTimInfo;
                    const __m128 product = _mm_mul_ps(Vec(timEntry->separatingNormal), linearTimInfo);
                    timEntry->timeOfSeparatingNormal = input->stepInfo.endTime;
                    const float approach = (Z(product) + W(linearTimInfo)) + (Y(product) + X(product));
                    const float distance = timEntry->separatingNormal.w - approach;
                    if (distance >= input->tolerance) {
                        timEntry->separatingNormal.w = distance;
                        if (entry->numContactPoints)
                            ((CleanupFunction)functions.cleanupFunc)(entry, TimAgentData(timEntry), entry->contactMgr, output.constraintOwner);
                        ++numSkipped;
                        separated = true;
                    } else {
                        agentInput.distAtT1 = distance;
                    }
                }
                if (!separated) {
                    hkTransform_setMulInverseMul_a4460((__m128*)&agentInput.aTb, (const __m128*)&MotionStateOf(bodyA).transform,
                                                       (const __m128*)&MotionStateOf(bodyB).transform);
                    ((ProcessFunction)functions.processFunc)(agentInput, entry, TimAgentData(timEntry), &timEntry->separatingNormal, &output);
                }
            } else if (command == kStreamCallAgent) {  // an agent of the old kind, an object
                auto* agent = *(hkpCollisionAgent**)PlainAgentData(entry);
                agent->processCollision(bodyA, bodyB, input, &output);
            }

            MarkTime("Et");
            if (hkOutOfMemoryState == kOutOfMemory) return;
            if (output.firstFreeContactPoint != output.contactPoints)
                entry->contactMgr->processContactImpl(collidableA, collidableB, input, &output);
        }
    }

    TimerBuffer* buffer = (TimerBuffer*)TlsGetValue(hkMonitorStream_m_instance);
    TimerMark* mark = buffer->position;
    if (mark < buffer->end) {
        mark->name = "MinumTim";
        *(float*)&mark->time = numSkipped;
        buffer->position = mark + 1;
    }
}
