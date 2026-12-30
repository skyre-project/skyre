// name: hkpSimulation::collideInternal  // src: HAVOK_SDK (vtable slot 0x11 of hkpSimulation, declared by hkpSimulation: void collideInternal(hkStepInfo* stepInfoIn))
// sub_140b6de30: Havok world collide step (broadphase/narrowphase island collision and post-collide callbacks)
#include "types/hkStepInfo.h"
#include "types/hkpWorld.h"
#include "types/hkpSimulation.h"
#include "types/hkpProcessCollisionInput.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_hkTimerBegin_cur: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkTimerBegin_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}

namespace {
// Struct_140b6de30_island: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b6de30_island {
    unsigned char _pad_0[0x60];
    void* entities;                        // 60  src: GUESS (medium)
    unsigned int entityCount;                 // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140b6de30_island) == 0x70, "Struct_140b6de30_island layout");
}

extern "C" uint32_t DAT_14325a8e0;
extern "C" int32_t DAT_143271428;
extern "C" char DAT_1419c09c0[];

extern "C" void hkpWorld_executePendingOperations(char* a);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(char* a);  // 140b5c400
extern "C" void hkpSimulation_collideEntitiesBroadPhaseDiscrete(void* entities, uint32_t numEntities, hkpWorld* world);  // 140b6d390
extern "C" void hkAgentNnMachine_ProcessTrack(void* constraintOwner, void* track, void* input);  // 140c066e0
extern "C" void hkpWorldCallbackUtil_fireIslandPostCollideCallback(hkpWorld* world, void* island, void* stepInfo);  // 140b6c110

namespace {
__forceinline void hkTimerBegin(const char* tag) {
    uint64_t* tls = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
    uint64_t cur = tls[1];
    if (cur < tls[3]) {
        *(const char**)cur = tag;
        uint64_t tsc = __rdtsc();
        *(uint32_t*)&((Struct_hkTimerBegin_cur*)cur)->unk08 = tsc;
        tls[1] = cur + 0x10;
    }
}
}  // namespace

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140b6de30(hkpSimulation* simulation /* src: GUESS (high) */, hkStepInfo* timing /* src: GUESS (high) */) {
    hkTimerBegin(":TtCollide");

    int32_t i = 0;
    *(__m128i*)&simulation->world->dynamicsStepInfo.stepInfo.startTime = _mm_load_si128((const __m128i*)timing);
    *(__m128i*)&simulation->world->collisionInput->stepInfo.startTime = _mm_load_si128((const __m128i*)timing);

    hkpWorld* w = simulation->world;
    float stepCount = w->dynamicsStepInfo.solverInfo.numSteps;
    w->dynamicsStepInfo.solverInfo.deltaTime = w->dynamicsStepInfo.solverInfo.invNumSteps * timing->deltaTime;
    w->dynamicsStepInfo.solverInfo.invDeltaTime = stepCount * timing->invDeltaTime;

    ++simulation->world->criticalOperationsLockCount;
    hkpWorld* w1 = simulation->world;
    if (w1->activeSimulationIslands.size > 0) {
        int64_t off = 0;
        do {
            Struct_140b6de30_island* island = (Struct_140b6de30_island*)*(char**)((char*)w1->activeSimulationIslands.data + off);
            hkpSimulation_collideEntitiesBroadPhaseDiscrete(island->entities, island->entityCount, simulation->world);
            if (hkOutOfMemoryState == 1)
                goto unlock_exit;
            ++i;
            off += 8;
        } while (i < w1->activeSimulationIslands.size);
    }

    {
        hkpWorld* w2 = simulation->world;
        if (--w2->criticalOperationsLockCount == 0 && !w2->blockExecutingPendingOperations) {
            if (w2->pendingOperationsCount)
                hkpWorld_executePendingOperations((char*)w2);
            if (w2->pendingOperationQueueCount == 1 && w2->pendingBodyOperationsCount)
                hkpWorld_executePendingBodyOperations((char*)w2);
        }
    }

    {
        int32_t j = 0;
        ++simulation->world->criticalOperationsLockCount;
        hkpWorld* w3 = simulation->world;
        if (w3->activeSimulationIslands.size > 0) {
            int64_t off = 0;
            do {
                char* island = *(char**)((char*)w3->activeSimulationIslands.data + off);
                hkpProcessCollisionInput* colInput = (hkpProcessCollisionInput*)*(char**)&simulation->world->collisionInput;
                hkTimerBegin(":TtNarrowPhase");

                uint64_t disp = (uint64_t)colInput->dispatcher + 0x2790;
                colInput->createPredictiveAgents = 0;
                *(uint64_t*)&colInput->collisionQualityInfo = disp;
                hkAgentNnMachine_ProcessTrack(island, island + 0x98, colInput);
                hkAgentNnMachine_ProcessTrack(island, island + 0x78, colInput);

                hkTimerBegin(str_Et);
                if (hkOutOfMemoryState == 1)
                    break;

                if (simulation->world->islandPostCollideListeners.size) {
                    hkTimerBegin(":TtIslandPostCollideCb");
                    hkpWorldCallbackUtil_fireIslandPostCollideCallback(simulation->world, island, timing);
                    hkTimerBegin(str_Et);
                }
                ++j;
                off += 8;
            } while (j < w3->activeSimulationIslands.size);
        }
    }

unlock_exit:
    hkpWorld* w4 = simulation->world;
    if (--w4->criticalOperationsLockCount == 0 && !w4->blockExecutingPendingOperations) {
        if (w4->pendingOperationsCount)
            hkpWorld_executePendingOperations((char*)w4);
        if (w4->pendingOperationQueueCount == 1 && w4->pendingBodyOperationsCount)
            hkpWorld_executePendingBodyOperations((char*)w4);
    }

    hkTimerBegin(str_Et);
}
