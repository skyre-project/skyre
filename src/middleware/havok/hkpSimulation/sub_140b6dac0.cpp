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
    unsigned char unk160;  // 160
    unsigned char _pad_161[0xF];
    unsigned char unk170[0x8];  // 170  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b6dac0_ent) == 0x178, "Struct_140b6dac0_ent layout");
}

extern "C" float hkpWorld_getCurrentPsiTime(char* a);  // 140b5b3b0
extern "C" float sub_140b5b3c0(char* a);
extern "C" void hkpWorld_executePendingOperations(char* a);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(char* a);  // 140b5c400
extern "C" void hkpSimulation_collideEntitiesBroadPhaseDiscrete(char** a1, unsigned int a2, hkpWorld* a3);  // 140b6d390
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

extern "C" void sub_140b6dac0(hkpSimulation* a1, char** entities /* src: GUESS (medium) */, int a3, hkpWorld* a4, unsigned int a5) {
    ++a4->criticalOperationsLockCount;
    int64_t count = a3;
    float t1 = sub_140b5b3c0((char*)a4);
    float t0 = hkpWorld_getCurrentPsiTime((char*)a4);

    StepTiming timing;
    timing.t1 = t1;
    float dt = t1 - t0;
    timing.t0 = t0;
    timing.dt = dt;
    float invDt = 0.0f;
    if (dt != 0.0f) {
        invDt = kFloat_1_copy10 / dt;
    }
    hkpProcessCollisionInput* colInput = a4->collisionInput;
    timing.invDt = invDt;
    *(__m128*)&colInput->stepInfo.startTime = *(__m128*)&timing;

    if (a5 & 1) {
        for (int64_t i = 0; i < count; ++i) {
            Struct_140b6dac0_ent* ent = (Struct_140b6dac0_ent*)entities[i];
            if (ent->unk160 != 5) {
                float curT = hkpWorld_getCurrentPsiTime((char*)a4);
                hkSweptTransformUtil_freezeMotionState_02bd0(curT, (__m128*)&ent->unk170);
            }
        }
        hkRigidMotionUtilStep_833f0(&timing, entities, count, 0x150);
        hkpEntityAabbUtil_entityBatchRecalcAabb(a4->collisionInput, entities, count);
    }

    if (a5 & 2) {
        hkpSimulation_collideEntitiesBroadPhaseDiscrete(entities, count, a4);
    }

    if (a5 & 4) {
        ((long long (*)(char*, char**, unsigned int, char*, int))hkpSimulation_collideEntitiesNarrowPhaseDiscrete)(
            (char*)a1, entities, count, (char*)a4->collisionInput, 0);
    } else if (a5 & 1) {
        a1->resetCollisionInformationForEntities(entities, (unsigned int)count, a4, 2);
    }

    if (--a4->criticalOperationsLockCount == 0 && (uint8_t)a4->blockExecutingPendingOperations == 0) {
        if (a4->pendingOperationsCount != 0) {
            hkpWorld_executePendingOperations((char*)a4);
        }
        if (a4->pendingOperationQueueCount == 1 && a4->pendingBodyOperationsCount != 0) {
            hkpWorld_executePendingBodyOperations((char*)a4);
        }
    }
}
