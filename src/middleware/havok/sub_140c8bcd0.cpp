// name: hkpConvexListAgent::processCollision  // src: LE_MAP (hkpConvexListAgent::processCollision, matched by vtable slot 0x6 of hkpConvexListAgent)
// sub_140c8bcd0: the collision of a body with a convex list shape for one step. While the two are apart the list is
// treated as one convex hull (GSK mode); once the hull is penetrated deeper than allowed, or a contact point lands on a
// child, the work of that step is undone and the agent switches to a stream of one agent per child (stream mode), which
// now and then checks with the hull whether it may switch back. A distance kept from the last step, less how far the
// bodies moved, skips the work while they cannot touch.
#include "havok_gsk.h"
#include "havok_object.h"
#include "havok_shapes.h"
#include "havok_simd.h"
#include "havok_stack_memory.h"
#include "havok_timer.h"
#include "types/hkMotionState.h"
#include "types/hkpAgent1nTrack.h"
#include "types/hkpAgent3ProcessInput.h"
#include "types/hkpCdBody.h"
#include "types/hkpCollidable.h"
#include "types/hkpConvexListShape.h"
#include "types/hkpGskCache.h"
#include "types/hkpGskManifold.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpProcessCollisionOutput.h"
#include "global_names.h"  // global names

struct hkpContactMgr;
struct hkpCollisionDispatcher;
struct hkpConstraintOwner;

extern "C" char vtbl_141a11c10[];  // hkpMapPointsToSubShapeContactMgr

namespace {
struct Struct_140c8bcd0_streamState {  // what the agent keeps in stream mode after its agent track
    unsigned char _pad_0[0x10];         // 00 the agent track
    float timDistance;                  // 10 the distance left before the hull must be checked  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c8bcd0_streamState) == 0x14, "Struct_140c8bcd0_streamState layout");

struct Struct_140c8bcd0_agent {  // hkpConvexListAgent as this function uses it  src: HAVOK_SDK (names only)
    const void* vtbl;                   // 00
    unsigned int memSizeAndRefCount;    // 08
    unsigned char _pad_C[0x4];
    hkpContactMgr* contactMgr;          // 10
    hkpGskCache cache;                  // 18
    __m128 separatingNormal;            // 30 w: the distance at the end of the last step
    union {                             // 40
        hkpGskManifold manifold;  //    GSK mode: the contact points on the hull
        hkpAgent1nTrack agentTrack;  //    stream mode: the agents of the children
        Struct_140c8bcd0_streamState stream;
    };
    unsigned char _pad_88[0x8];
    hkpCollisionDispatcher* dispatcher;  // 90
    bool inGskMode;                      // 98
    bool processFunctionCalled;          // 99
    int16_t inStreamModeCounter;         // 9A steps left before the hull is checked again
};
static_assert(offsetof(Struct_140c8bcd0_agent, stream) == 0x40 && offsetof(Struct_140c8bcd0_agent, dispatcher) == 0x90 && offsetof(Struct_140c8bcd0_agent, inStreamModeCounter) == 0x9A, "Struct_140c8bcd0_agent layout");

struct Struct_140c8bcd0_mapPointsMgr {  // hkpMapPointsToSubShapeContactMgr: hands contact points on to the real manager  src: HAVOK_SDK (names only)
    const void* vtbl;                   // 00
    unsigned int memSizeAndRefCount;    // 08
    unsigned char _pad_C[0x4];
    int type;  // 10 hkpContactMgr::Type
    unsigned char _pad_14[0x4];
    hkpContactMgr* contactMgr;          // 18
    bool invalidPointHit;               // 20 a point was put on a child the hull does not stand for  src: GUESS (medium)
};
static_assert(offsetof(Struct_140c8bcd0_mapPointsMgr, invalidPointHit) == 0x20, "Struct_140c8bcd0_mapPointsMgr layout");

struct alignas(16) Struct_140c8bcd0_backup {  // hkpProcessCollisionOutputBackup (sub_140c31ac0)
    unsigned char bytes[0x20A0];
};

typedef Struct_140c8bcd0_agent Agent;
typedef Struct_140c8bcd0_mapPointsMgr MapPointsMgr;
typedef Struct_140c8bcd0_backup OutputBackup;

constexpr int kStreamStepsBetweenChecks = 25;
constexpr int kTypeConvexList = 2;  // hkpContactMgr::TYPE_CONVEX_LIST_CONTACT_MGR
constexpr unsigned int kInvalidShapeKey = 0xFFFFFFFF;

const hkpCdBody* RootOf(const hkpCdBody* body) {
    while (body->parent)
        body = body->parent;
    return body;
}
}  // namespace

extern "C" void hkTransform_setMulInverseMul_a4460(clib::hkTransformf* out, const clib::hkTransformf* a, const clib::hkTransformf* b);  // 140aa4460: hkTransform::setMulInverseMul  src: LE_MAP
extern "C" void hkpProcessCollisionOutputBackup_ctor(OutputBackup* backup, const hkpProcessCollisionOutput* output);  // 140c31ac0: hkpProcessCollisionOutputBackup::hkpProcessCollisionOutputBackup
extern "C" void hkpProcessCollisionOutputBackup_rollbackOutput(const OutputBackup* backup, const hkpCdBody* bodyA, const hkpCdBody* bodyB, hkpProcessCollisionOutput* output,
                                                               hkpContactMgr* contactMgr);  // hkpProcessCollisionOutputBackup::rollbackOutput
extern "C" void hkpPredGskfAgent_processCollision(Agent* self, const hkpCdBody* bodyA, const hkpCdBody* bodyB, const hkpProcessCollisionInput* input,
                                                  hkpProcessCollisionOutput* output);  // hkpPredGskfAgent::processCollision  src: HAVOK_SDK
extern "C" void hkpConvexListAgent_switchToGskMode(Agent* self, hkpConstraintOwner* owner);  // 140c8c9b0: hkpConvexListAgent::switchToGskMode  src: HAVOK_SDK
extern "C" void hkpConvexListAgent_switchToStreamMode(Agent* self, hkpConstraintOwner* owner);  // 140c8ca00: hkpConvexListAgent::switchToStreamMode  src: HAVOK_SDK
extern "C" int hkpGsk_getClosestPoint(const havok::ClosestPointInput* input, hkpGskCache* cache, __m128* separatingNormal, __m128* pointOnB);  // 140c977d0: hkpGsk::getClosestPoint  src: LE_MAP
extern "C" void hkGskManifold_cleanup(hkpGskManifold* manifold, hkpContactMgr* contactMgr, hkpConstraintOwner* owner);  // 140c9a310: hkGskManifold_cleanup  src: GUESS (medium)
extern "C" void hkAgent1nMachine_Process(hkpAgent1nTrack* track, const hkpAgent3ProcessInput* input, const havok::ContainerCalls* container,
                                         const unsigned int* shapeKeys, hkpProcessCollisionOutput* output);  // hkAgent1nMachine_Process  src: LE_MAP

extern "C" void sub_140c8bcd0(Agent* self /* src: HAVOK_SDK */, const hkpCdBody* bodyA /* src: HAVOK_SDK */, const hkpCdBody* bodyB /* src: HAVOK_SDK */,
                              const hkpProcessCollisionInput* input /* src: HAVOK_SDK */, hkpProcessCollisionOutput* output /* src: HAVOK_SDK */) {
    using namespace hksimd;
    {  // the start of the timer list, with the name of its first part
        havok::TimerBuffer* buffer = (havok::TimerBuffer*)TlsGetValue(hkMonitorStream_m_instance);
        havok::TimerMark* mark = buffer->position;
        if (mark < buffer->end) {
            mark[0].name = "LtCvxLst";
            mark[1].name = "StTim";
            mark[0].time = __rdtsc();
            buffer->position = (havok::TimerMark*)((char*)mark + 0x18);
        }
    }

    const hkMotionState* motionB = (const hkMotionState*)bodyB->motion;
    const hkMotionState* motionA = (const hkMotionState*)bodyA->motion;
    const hkpConvexListShape* list = (const hkpConvexListShape*)bodyB->shape;
    // how far the bodies move against each other during the step, and (w) how far they may turn
    alignas(16) __m128 timInfo;
    {
        const float deltaTime = input->stepInfo.deltaTime;
        float scaleB = deltaTime;
        float scaleA = deltaTime;
        scaleB *= W(Vec(motionB->sweptTransform.centerOfMass1));  // its inverse delta time
        scaleA *= W(Vec(motionA->sweptTransform.centerOfMass1));
        timInfo = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(Vec(motionA->sweptTransform.centerOfMass0), Vec(motionA->sweptTransform.centerOfMass1)), _mm_set1_ps(scaleA)),
                             _mm_mul_ps(_mm_sub_ps(Vec(motionB->sweptTransform.centerOfMass1), Vec(motionB->sweptTransform.centerOfMass0)), _mm_set1_ps(scaleB)));
        timInfo.m128_f32[3] = scaleA * W(Vec(motionA->deltaAngle)) * motionA->objectRadius + scaleB * W(Vec(motionB->deltaAngle)) * motionB->objectRadius;
    }
    OutputBackup backup;
    hkpProcessCollisionOutputBackup_ctor(&backup, output);
    const __m128 motion = timInfo;

    bool gskMode = self->inGskMode;
    for (;;) {
        if (gskMode) {
            const float tolerance = input->tolerance;
            float& distance = self->separatingNormal.m128_f32[3];
            if (!(tolerance >= distance)) {
                const __m128 product = _mm_mul_ps(self->separatingNormal, motion);
                distance = distance - ((Z(product) + W(motion)) + (Y(product) + X(product)));
                if (distance > input->tolerance) {  // still apart: nothing to do but drop the old points
                    if (self->manifold.numContactPoints)
                        hkGskManifold_cleanup(&self->manifold, self->contactMgr, output->constraintOwner);
                    break;
                }
            }
            havok::MarkTime("StGsk");
            MapPointsMgr mapPoints;
            mapPoints.memSizeAndRefCount = 0x1FFFF;
            mapPoints.vtbl = vtbl_141a11c10;
            mapPoints.contactMgr = self->contactMgr;
            mapPoints.type = kTypeConvexList;
            self->contactMgr = (hkpContactMgr*)&mapPoints;
            mapPoints.invalidPointHit = false;
            hkpPredGskfAgent_processCollision(self, bodyA, bodyB, input, output);
            hkpContactMgr* const contactMgr = mapPoints.contactMgr;
            self->contactMgr = contactMgr;
            if (!mapPoints.invalidPointHit) {
                if (!self->manifold.numContactPoints || self->processFunctionCalled)
                    break;
                // deeper than the bodies allow: the hull stands for children that are not there
                const hkpCollidable* rootB = (const hkpCollidable*)RootOf(bodyB);
                const hkpCollidable* rootA = (const hkpCollidable*)RootOf(bodyA);
                const float allowed = rootA->allowedPenetrationDepth < rootB->allowedPenetrationDepth ? rootA->allowedPenetrationDepth : rootB->allowedPenetrationDepth;
                if (!(-(allowed * 2.0f) > self->separatingNormal.m128_f32[3]))
                    break;
            }
            hkpProcessCollisionOutputBackup_rollbackOutput(&backup, bodyA, bodyB, output, contactMgr);
            hkpConvexListAgent_switchToStreamMode(self, output->constraintOwner);
            havok::DestroyBase(&mapPoints);
        }
        gskMode = true;

        havok::MarkTime("StStream");
        if (self->inStreamModeCounter-- < 0) {  // time to check with the hull
            self->inStreamModeCounter = kStreamStepsBetweenChecks;
            alignas(16) clib::hkTransformf aTb;
            hkTransform_setMulInverseMul_a4460(&aTb, (const clib::hkTransformf*)bodyA->motion, (const clib::hkTransformf*)bodyB->motion);
            havok::ClosestPointInput closest;
            closest.shapeA = (const hkpConvexShape*)bodyA->shape;
            closest.shapeB = (const hkpConvexShape*)bodyB->shape;
            closest.bToA = &aTb;
            closest.transformA = (const clib::hkTransformf*)bodyA->motion;
            closest.collisionTolerance = input->tolerance;
            if (hkpGsk_getClosestPoint(&closest, &self->cache, &self->separatingNormal, &timInfo)) {  // close: back to the hull
                hkpConvexListAgent_switchToGskMode(self, output->constraintOwner);
                hkpProcessCollisionOutputBackup_rollbackOutput(&backup, bodyA, bodyB, output, self->contactMgr);
                continue;
            }
            self->stream.timDistance = -self->separatingNormal.m128_f32[3];
        }

        hkpAgent3ProcessInput in;
        in.bodyA = (hkpCdBody*)bodyA;
        in.bodyB = (hkpCdBody*)bodyB;
        in.overrideBodyA = nullptr;
        in.input = (hkpProcessCollisionInput*)input;
        Vec(in.linearTimInfo) = motion;
        self->stream.timDistance = self->stream.timDistance - Sqrt(Dot3(motion, motion));
        in.contactMgr = self->contactMgr;
        hkTransform_setMulInverseMul_a4460(&in.aTb, (const clib::hkTransformf*)bodyA->motion, (const clib::hkTransformf*)bodyB->motion);
        {  // every child, then the end mark
            const int numChildren = list->childShapes.size;
            havok::StackArray<unsigned int> keys(numChildren + 1);
            for (int i = 0; i < numChildren; ++i)
                keys[i] = i;
            keys[numChildren] = kInvalidShapeKey;
            hkAgent1nMachine_Process(&self->agentTrack, &in, (const havok::ContainerCalls*)static_cast<const hkpShapeContainer*>(list), keys.items, output);
        }
        break;
    }
    self->processFunctionCalled = true;
    havok::MarkTime("lt");
}
