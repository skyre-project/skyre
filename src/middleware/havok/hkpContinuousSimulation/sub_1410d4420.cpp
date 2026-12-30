// name: hkpContinuousSimulation::reintegrateAndRecollideEntities  // src: HAVOK_SDK (vtable slot 0x10 of hkpContinuousSimulation, declared by hkpSimulation: void reintegrateAndRecollideEntities(void* entityBatch, std::int32_t numEntities, hkpWorld* world, std::int32_t reintegrateRecollideMode))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410d4420: view-transform setup, per-item passes gated by flag bits, refcounted finish.
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpWorld.h"
#include "types/hkpContinuousSimulation.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1410d4420_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d4420_v15 {
    unsigned char _pad_0[0x160];
    char motionType;  // 160  src: GUESS (medium)
    unsigned char _pad_161[0xF];
    unsigned char motionState[0x8];  // 170  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410d4420_v15) == 0x178, "Struct_1410d4420_v15 layout");
}

extern "C" void hkRigidMotionUtilStep_833f0(void* a, void* b, int c, int d);  // 140b833f0
extern "C" void hkpContinuousSimulation_collideEntitiesBroadPhaseContinuous(char* a, void* b, int c, hkpWorld* d, long long e);  // 1410d4790
extern "C" void hkpWorld_executePendingOperations(char* a);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(char* a);  // 140b5c400
extern "C" void hkSweptTransformUtil_freezeMotionState_02bd0(float a, void* b);  // 140c02bd0
extern "C" void hkpEntityAabbUtil_entityBatchRecalcAabb(hkpProcessCollisionInput* a, void* b, int c);  // 140b67210
extern "C" void hkpContinuousSimulation_collideEntitiesNarrowPhaseContinuous(char* a, void* b, int c, void* d);  // 1410d54f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1410d4420(hkpContinuousSimulation* self, void** entityBatch, int numEntities, hkpWorld* world, char reintegrateRecollideMode) {
    ++world->criticalOperationsLockCount;
    float currentTime = self->currentTime;
    hkpProcessCollisionInput* collisionInput = world->collisionInput;
    int batchCount = numEntities;
    __m128 oldTolerance = *(__m128*)&collisionInput->stepInfo.startTime;
    float info[4];
    info[1] = self->currentPsiTime;
    float deltaTime = info[1] - currentTime;
    info[0] = currentTime;
    float inverseDelta = 0.0f;
    info[2] = deltaTime;
    if (deltaTime != 0.0f)
        inverseDelta = 1.0f / deltaTime;
    info[3] = inverseDelta;
    *(__m128*)&collisionInput->stepInfo.startTime = *(__m128*)info;
    if ((reintegrateRecollideMode & 1) != 0) {
        long long i = 0;
        if (numEntities > 0) {
            do {
                Struct_1410d4420_v15* entity = (Struct_1410d4420_v15*)entityBatch[i];
                if (entity->motionType != 5)
                    hkSweptTransformUtil_freezeMotionState_02bd0(self->currentTime, &entity->motionState);
                ++i;
            } while (i < batchCount);
        }
        hkRigidMotionUtilStep_833f0(info, entityBatch, batchCount, 0x150);
        hkpEntityAabbUtil_entityBatchRecalcAabb(world->collisionInput, entityBatch, batchCount);
    }
    self->resetCollisionInformationForEntities(entityBatch, batchCount, world, 1);
    if ((reintegrateRecollideMode & 2) != 0)
        hkpContinuousSimulation_collideEntitiesBroadPhaseContinuous((char*)self, entityBatch, batchCount, world, 0);
    if ((reintegrateRecollideMode & 4) != 0) {
        hkpContinuousSimulation_collideEntitiesNarrowPhaseContinuous((char*)self, entityBatch, batchCount, world->collisionInput);
    } else if ((reintegrateRecollideMode & 1) != 0) {
        self->resetCollisionInformationForEntities(entityBatch, batchCount, world, 2);
    }
    if (--world->criticalOperationsLockCount == 0 && !world->blockExecutingPendingOperations) {
        if (world->pendingOperationsCount != 0)
            hkpWorld_executePendingOperations((char*)world);
        if (world->pendingOperationQueueCount == 1 && world->pendingBodyOperationsCount != 0)
            hkpWorld_executePendingBodyOperations((char*)world);
    }
    hkpProcessCollisionInput* result = world->collisionInput;
    *(__m128*)&result->stepInfo.startTime = oldTolerance;
    return (__int64)result;
}
