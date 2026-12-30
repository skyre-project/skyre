// name: hkpSimulation::reintegrateAndRecollideEntities  // src: HAVOK_SDK (vtable slot 0x10 of hkpSimulation, declared by hkpSimulation: void reintegrateAndRecollideEntities(void* entityBatch, std::int32_t numEntities, hkpWorld* world, std::int32_t reintegrateRecollideMode))
// sub_140b6dac0: step timing setup and simulation island dispatch
#include "types/hkpSimulation.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpWorld.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b6dac0_ent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6dac0_ent {
    unsigned char _pad_0[0x160];
    unsigned char motionType;  // 160  src: GUESS (medium)
    unsigned char _pad_161[0xF];
    unsigned char motionState[0x8];  // 170  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b6dac0_ent) == 0x178, "Struct_140b6dac0_ent layout");
}

extern "C" float hkpWorld_getCurrentPsiTime(char* a);  // 140b5b3b0
extern "C" float sub_140b5b3c0(char* a);
extern "C" void hkpWorld_executePendingOperations(char* a);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(char* a);  // 140b5c400
extern "C" void hkpSimulation_collideEntitiesBroadPhaseDiscrete(char** entities, unsigned int numEntities, hkpWorld* world);  // 140b6d390
extern "C" long long hkpSimulation_collideEntitiesNarrowPhaseDiscrete(int self, int entities, int numEntities, int input, int findExtraContacts);  // 140b6da30
extern "C" void hkSweptTransformUtil_freezeMotionState_02bd0(float time, __m128* motionState);  // 140c02bd0
extern "C" void hkRigidMotionUtilStep_833f0(void* info, char** entities, unsigned int numMotions, unsigned int motionOffset);  // 140b833f0
extern "C" void hkpEntityAabbUtil_entityBatchRecalcAabb(hkpProcessCollisionInput* info, char** ents, unsigned int count);  // 140b67210
extern "C" float DAT_141b5be28;

namespace {
struct alignas(16) StepTiming {
    float t0;
    float t1;
    float dt;
    float invDt;
};
}

extern "C" void sub_140b6dac0(hkpSimulation* simulation /* src: GUESS (high) */, char** entities /* src: GUESS (medium) */, int numEntities /* src: GUESS (high) */, hkpWorld* world /* src: GUESS (high) */, unsigned int flags /* src: GUESS (high) */) {
    ++world->criticalOperationsLockCount;
    int64_t count = numEntities;
    float t1 = sub_140b5b3c0((char*)world);
    float t0 = hkpWorld_getCurrentPsiTime((char*)world);

    StepTiming timing;
    timing.t1 = t1;
    float dt = t1 - t0;
    timing.t0 = t0;
    timing.dt = dt;
    float invDt = 0.0f;
    if (dt != 0.0f) {
        invDt = kFloat_1_copy10 / dt;
    }
    hkpProcessCollisionInput* colInput = world->collisionInput;
    timing.invDt = invDt;
    *(__m128*)&colInput->stepInfo.startTime = *(__m128*)&timing;

    if (flags & 1) {
        for (int64_t i = 0; i < count; ++i) {
            Struct_140b6dac0_ent* ent = (Struct_140b6dac0_ent*)entities[i];
            if (ent->motionType != 5) {
                float curT = hkpWorld_getCurrentPsiTime((char*)world);
                hkSweptTransformUtil_freezeMotionState_02bd0(curT, (__m128*)&ent->motionState);
            }
        }
        hkRigidMotionUtilStep_833f0(&timing, entities, count, 0x150);
        hkpEntityAabbUtil_entityBatchRecalcAabb(world->collisionInput, entities, count);
    }

    if (flags & 2) {
        hkpSimulation_collideEntitiesBroadPhaseDiscrete(entities, count, world);
    }

    if (flags & 4) {
        ((long long (*)(char*, char**, unsigned int, char*, int))hkpSimulation_collideEntitiesNarrowPhaseDiscrete)(
            (char*)simulation, entities, count, (char*)world->collisionInput, 0);
    } else if (flags & 1) {
        simulation->resetCollisionInformationForEntities(entities, (unsigned int)count, world, 2);
    }

    if (--world->criticalOperationsLockCount == 0 && (uint8_t)world->blockExecutingPendingOperations == 0) {
        if (world->pendingOperationsCount != 0) {
            hkpWorld_executePendingOperations((char*)world);
        }
        if (world->pendingOperationQueueCount == 1 && world->pendingBodyOperationsCount != 0) {
            hkpWorld_executePendingBodyOperations((char*)world);
        }
    }
}
