// hkpSimulation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpSimulation.h
#include "types/hkpSolverInfo.h"
#include "types/hkMemorySystem.h"
#include "types/hkpWorld.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkpSimulation.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_140b6e1b0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6e1b0_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140b6e1b0_cur) == 0x18, "Struct_140b6e1b0_cur layout");
}
namespace {
// Struct_140b6e1b0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6e1b0_v14 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_140b6e1b0_v14) == 0xC, "Struct_140b6e1b0_v14 layout");
}
namespace {
// Struct_140b6e1b0_v24: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6e1b0_v24 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_140b6e1b0_v24) == 0xC, "Struct_140b6e1b0_v24 layout");
}
namespace {
// Struct_140b6e1b0_v32: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6e1b0_v32 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_140b6e1b0_v32) == 0xC, "Struct_140b6e1b0_v32 layout");
}
namespace {
// Struct_140b6e1b0_v36: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6e1b0_v36 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_140b6e1b0_v36) == 0xC, "Struct_140b6e1b0_v36 layout");
}
namespace {
// Struct_140b6e1b0_v41: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6e1b0_v41 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_140b6e1b0_v41) == 0xC, "Struct_140b6e1b0_v41 layout");
}
namespace {
// Struct_140b6e1b0_v45: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6e1b0_v45 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_140b6e1b0_v45) == 0xC, "Struct_140b6e1b0_v45 layout");
}
namespace {
// Struct_140b6e1b0_v48: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6e1b0_v48 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_140b6e1b0_v48) == 0xC, "Struct_140b6e1b0_v48 layout");
}
namespace {
// Struct_140b6e1b0_v51: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6e1b0_v51 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_140b6e1b0_v51) == 0xC, "Struct_140b6e1b0_v51 layout");
}
namespace {
// Struct_140b6e1b0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6e1b0_v8 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0xEC];          // 20  src: SHAPE (embedded object: address only)
    float unk10C;                       // 10C
    float unk110;                       // 110
    int unk114;                         // 114
    unsigned char _pad_118[0x8];
    float unk120;  // 120
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140b6e1b0_v8) == 0x128, "Struct_140b6e1b0_v8 layout");
}
namespace {
// Struct_140b6e1b0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b6e1b0_a2 {
    unsigned char _pad_0[0x8];
    float unk08;                        // 08
    float unk0C;                        // 0C
};
static_assert(sizeof(Struct_140b6e1b0_a2) == 0x10, "Struct_140b6e1b0_a2 layout");
}
namespace {
// Struct_140b6e1b0_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b6e1b0_tls {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140b6e1b0_tls) == 0x20, "Struct_140b6e1b0_tls layout");
}
struct hkpWorld;
struct hkpSimulationIsland;
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" char str_1419ba240[];
extern "C" char str_1419f5960[];
extern "C" char str_1419f5970[];
extern "C" char str_1419f597c[];
extern "C" char str_1419f5988[];
extern "C" char str_1419f5998[];
extern "C" char str_1419f59a8[];
extern "C" char str_1419f59c0[];
extern "C" unsigned long long hkMemorySystem_getInstance();
extern "C" int hkpWorld_calcRequiredSolverBufferSize(char* self, char* memUsageInfo, void* a3, void* cinfo);
extern "C" unsigned long long hkpWorld_GetMemoryWatchDog(char* a);
extern "C" void hkpWorld_executePendingOperations(char* a);
extern "C" void hkpWorld_executePendingBodyOperations(char* a);
extern "C" void hkpWorldOperationUtil_markIslandInactive(hkpWorld* self, hkpSimulationIsland* rec);
extern "C" void hkpEntityAabbUtil_entityBatchRecalcAabb(char* info, char** ents, int count);
extern "C" void hkpWorldCallbackUtil_firePostIntegrateCallback(hkpWorld* self, void* arg);
extern "C" void hkpWorldCallbackUtil_fireIslandPostIntegrateCallback(hkpWorld* a1, void* a2, void* a3);
extern "C" void hkpSimulation_applyActions(hkpSimulation* a1);
extern "C" void hkpWorldMemoryUtil_checkMemoryForIntegration(char* world);
extern "C" void EmptyFunction_1ab50();
extern "C" int hkRigidMotionUtilStep_838a0(void* a1, void* a2, void* a3, void* a4, int a5, int a6);
extern "C" int hkpConstraintSolverSetup_solve(void* stepInfo, void* solverInfo, void* constraintQueryIn, void* island, void* preallocatedBuffer, int preallocatedBufferSize, void* bodies, int numBodies);
// 140b889c0
namespace {
struct SolverInfoLocal {
    float f00;
    float f04;
    float f08;
    float f0c;
    float f10;
    float f14;
    float f18;
    float f1c;
    float f20;
    float f24;
    float f28;
    float pad2c[9];
    float f50;
    float f54;
    float pad58[2];
    __m128 v60;
    char pad70[0x10];
    uint64_t p80;
    char pad88[0x18];
};
}

// sub_140b6e1b0  name: hkpSimulation::integrateInternal  // src: LE_MAP (?integrateInternal@hkpSimulation@@IAE?AW4hkpStepResult@@ABVhkStepInfo@@@Z, matched by unique string "StIslandPostIntegrateCb")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b6e1b0: hkpContinuousSimulation::integrate
int hkpSimulation::integrateInternal(void* stepInfoIn__p) {
    SKD_FN(140b6e1b0);
    Struct_140b6e1b0_a2* stepInfoIn = (Struct_140b6e1b0_a2*)stepInfoIn__p;
    Struct_140b6e1b0_tls* tls = (Struct_140b6e1b0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b6e1b0_cur* cur = (Struct_140b6e1b0_cur*)tls->unk08;
    if ((uint64_t)cur < tls->unk18) {
        *(char**)cur = str_LtIntegrate;
        cur->unk10 = str_StInit;
        uint64_t tsc = __rdtsc();
        cur->unk08 = tsc;
        tls->unk08 = (uint64_t)cur + 0x18;
    }

    *(__m128*)&this->world->dynamicsStepInfo.stepInfo.startTime = *(__m128*)stepInfoIn;

    hkpSolverInfo* solverInfo = &this->world->dynamicsStepInfo.solverInfo;
    float f1 = solverInfo->invNumSteps * stepInfoIn->unk08;
    float f0 = solverInfo->numSteps;
    solverInfo->deltaTime = f1;
    solverInfo->invDeltaTime = f0 * stepInfoIn->unk0C;

    __m128 v9 = _mm_set_ss(f1);
    (*(__m128*)&(*(unsigned char(*)[16])(&solverInfo->globalAccelerationPerSubStep))) = _mm_mul_ps(_mm_shuffle_ps(v9, v9, 0), *(__m128*)&this->world->gravity);

    __m128 timestep = _mm_set_ss(stepInfoIn->unk08);
    *(__m128*)&(*(unsigned char(*)[236])(&solverInfo->globalAccelerationPerStep)) = _mm_mul_ps(_mm_shuffle_ps(timestep, timestep, 0), *(__m128*)&this->world->gravity);

    EmptyFunction_1ab50();

    uint32_t memUsageInfo[4];
    hkpWorld_calcRequiredSolverBufferSize((char*)this->world, (char*)memUsageInfo, 0, 0);
    hkMemorySystem* memorySystem = (hkMemorySystem*)hkMemorySystem_getInstance();
    if (!memorySystem->solverCanAllocSingleBlock(memUsageInfo[0])) {
        if (!hkpWorld_GetMemoryWatchDog((char*)this->world)) {
            this->previousStepResult = 1;
            return 1;
        }
        hkpWorldMemoryUtil_checkMemoryForIntegration((char*)this->world);
    }

    ++(*(uint32_t*)&this->world->criticalOperationsLockCount);
    --(*(uint32_t*)&this->world->criticalOperationsLockCountForPhantoms);

    Struct_140b6e1b0_tls* monitorStream = (Struct_140b6e1b0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b6e1b0_v14* unk08 = (Struct_140b6e1b0_v14*)monitorStream->unk08;
    if ((uint64_t)unk08 < monitorStream->unk18) {
        *(char**)unk08 = str_StActions;
        uint64_t timeStamp = __rdtsc();
        unk08->unk08 = timeStamp;
        monitorStream->unk08 = (uint64_t)unk08 + 0x10;
    }

    hkpSimulation_applyActions(this);

    ++(*(uint32_t*)&this->world->criticalOperationsLockCountForPhantoms);
    hkpWorld* world = this->world;
    if (--*(unsigned int*)&world->criticalOperationsLockCount == 0 && !world->blockExecutingPendingOperations) {
        if (world->pendingOperationsCount)
            hkpWorld_executePendingOperations((char*)world);
        if ((unsigned int)world->pendingOperationQueueCount == 1 && world->pendingBodyOperationsCount)
            hkpWorld_executePendingBodyOperations((char*)world);
    }

    ++(*(uint32_t*)&this->world->criticalOperationsLockCount);
    hkpWorld* reloadedWorld = this->world;
    ++reloadedWorld->dynamicsStepInfo.solverInfo.deactivationIntegrateCounter;
    uint8_t* solverBytes = (uint8_t*)&reloadedWorld->dynamicsStepInfo.solverInfo;
    if (((((hkpSolverInfo*)solverBytes)->deactivationIntegrateCounter - 4) & 7) == 0)
        ((hkpSolverInfo*)solverBytes)->deactivationNumInactiveFramesSelectFlag[0] ^= 1u;
    if ((((hkpSolverInfo*)solverBytes)->deactivationIntegrateCounter & 7) == 0)
        ((hkpSolverInfo*)solverBytes)->deactivationNumInactiveFramesSelectFlag[0] ^= 2u;
    if ((((hkpSolverInfo*)solverBytes)->deactivationIntegrateCounter & 0xF) == 0) {
        ((hkpSolverInfo*)solverBytes)->deactivationNumInactiveFramesSelectFlag[1] = 1 - ((hkpSolverInfo*)solverBytes)->deactivationNumInactiveFramesSelectFlag[1];
        ((hkpSolverInfo*)solverBytes)->deactivationIntegrateCounter = 0;
    }

    SolverInfoLocal constraintQueryIn;
    hkpWorld* v20 = this->world;
    uint64_t violatedConstraintArray = (unsigned long long)v20->violatedConstraintArray;
    constraintQueryIn.f00 = v20->dynamicsStepInfo.solverInfo.deltaTime;
    constraintQueryIn.f04 = v20->dynamicsStepInfo.solverInfo.deltaTime * v20->dynamicsStepInfo.solverInfo.invNumMicroSteps;
    constraintQueryIn.f08 = v20->dynamicsStepInfo.solverInfo.invDeltaTime;
    constraintQueryIn.f14 = v20->dynamicsStepInfo.solverInfo.invNumSteps;
    constraintQueryIn.f18 = v20->dynamicsStepInfo.solverInfo.invNumSteps * v20->dynamicsStepInfo.solverInfo.invNumMicroSteps;
    constraintQueryIn.f50 = v20->dynamicsStepInfo.solverInfo.tau;
    constraintQueryIn.f54 = v20->dynamicsStepInfo.solverInfo.damping;
    constraintQueryIn.p80 = violatedConstraintArray;
    constraintQueryIn.f20 = v20->dynamicsStepInfo.solverInfo.tauDivDamp * v20->dynamicsStepInfo.solverInfo.invDeltaTime;
    constraintQueryIn.f24 = v20->dynamicsStepInfo.solverInfo.damping;
    float v22 = v20->dynamicsStepInfo.solverInfo.frictionTauDivDamp * v20->dynamicsStepInfo.solverInfo.invDeltaTime;
    constraintQueryIn.f0c = stepInfoIn->unk08;
    constraintQueryIn.f28 = v22;
    constraintQueryIn.f10 = stepInfoIn->unk0C;
    __m128 v3e8 = _mm_set_ss(v20->dynamicsStepInfo.solverInfo.maxConstraintViolationSqrd);
    constraintQueryIn.v60 = _mm_shuffle_ps(v3e8, v3e8, 0);

    Struct_140b6e1b0_tls* v23 = (Struct_140b6e1b0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b6e1b0_v24* v24 = (Struct_140b6e1b0_v24*)v23->unk08;
    if ((uint64_t)v24 < v23->unk18) {
        *(char**)v24 = str_StIntegrate;
        uint64_t v25 = __rdtsc();
        v24->unk08 = v25;
        v23->unk08 = (uint64_t)v24 + 0x10;
    }

    hkpWorld* v26 = this->world;
    int64_t i = v26->activeSimulationIslands.size - 1;
    for (; i >= 0; --i) {
        hkpWorld* v29 = this->world;
        hkpSimulationIsland* island = (hkpSimulationIsland*)((char**)v26->activeSimulationIslands.data)[i];
        int v34;
        if ((unsigned int)island->constraintInfo.sizeOfSchemas == 0) {
            Struct_140b6e1b0_tls* v31 = (Struct_140b6e1b0_tls*)TlsGetValue(hkMonitorStream_m_instance);
            Struct_140b6e1b0_v32* v32 = (Struct_140b6e1b0_v32*)v31->unk08;
            if ((uint64_t)v32 < v31->unk18) {
                *(char**)v32 = str_TtSingleObj;
                uint64_t v33 = __rdtsc();
                v32->unk08 = v33;
                v31->unk08 = (uint64_t)v32 + 0x10;
            }
            v34 = hkRigidMotionUtilStep_838a0(
                &v29->dynamicsStepInfo.solverInfo,
                &v29->dynamicsStepInfo,
                &v29->dynamicsStepInfo.solverInfo.globalAccelerationPerStep,
                island->entities.unk00,
                island->entities.unk08,
                0x150);
            hkpEntityAabbUtil_entityBatchRecalcAabb(
                ((char*)island->world->collisionInput),
                (char**)island->entities.unk00,
                island->entities.unk08);
            Struct_140b6e1b0_tls* v35 = (Struct_140b6e1b0_tls*)TlsGetValue(hkMonitorStream_m_instance);
            Struct_140b6e1b0_v36* v36 = (Struct_140b6e1b0_v36*)v35->unk08;
            if ((uint64_t)v36 < v35->unk18) {
                *(char**)v36 = str_Et;
                uint64_t v37 = __rdtsc();
                v36->unk08 = v37;
                v35->unk08 = (uint64_t)v36 + 0x10;
            }
        } else {
            v34 = hkpConstraintSolverSetup_solve(
                &v29->dynamicsStepInfo,
                &v29->dynamicsStepInfo.solverInfo,
                &constraintQueryIn,
                island,
                0,
                0,
                island->entities.unk00,
                island->entities.unk08);
        }

        if (v34 > 5 && ((unsigned char)island->activeMark & 0xC) != 0) {
            hkpWorld* v39 = island->world;
            if (v39->wantDeactivation)
                hkpWorldOperationUtil_markIslandInactive(v39, island);
        }

        if ((this->world->islandPostIntegrateListeners.size)) {
            Struct_140b6e1b0_tls* v40 = (Struct_140b6e1b0_tls*)TlsGetValue(hkMonitorStream_m_instance);
            Struct_140b6e1b0_v41* v41 = (Struct_140b6e1b0_v41*)v40->unk08;
            if ((uint64_t)v41 < v40->unk18) {
                *(char**)v41 = str_StIslandPostIntegrateCb;
                uint64_t v42 = __rdtsc();
                v41->unk08 = v42;
                v40->unk08 = (uint64_t)v41 + 0x10;
            }
            hkpWorldCallbackUtil_fireIslandPostIntegrateCallback(this->world, island, stepInfoIn);
        }
    }

    hkpWorld* v43 = this->world;
    if (--*(unsigned int*)&v43->criticalOperationsLockCount == 0 && !v43->blockExecutingPendingOperations) {
        if (v43->pendingOperationsCount)
            hkpWorld_executePendingOperations((char*)v43);
        if ((unsigned int)v43->pendingOperationQueueCount == 1 && v43->pendingBodyOperationsCount)
            hkpWorld_executePendingBodyOperations((char*)v43);
    }

    if ((this->world->worldPostIntegrateListeners.size)) {
        Struct_140b6e1b0_tls* v44 = (Struct_140b6e1b0_tls*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140b6e1b0_v45* v45 = (Struct_140b6e1b0_v45*)v44->unk08;
        if ((uint64_t)v45 < v44->unk18) {
            *(char**)v45 = str_TtWorldPostIntegrateCb;
            uint64_t v46 = __rdtsc();
            v45->unk08 = v46;
            v44->unk08 = (uint64_t)v45 + 0x10;
        }
        hkpWorldCallbackUtil_firePostIntegrateCallback(this->world, stepInfoIn);
        Struct_140b6e1b0_tls* v47 = (Struct_140b6e1b0_tls*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140b6e1b0_v48* v48 = (Struct_140b6e1b0_v48*)v47->unk08;
        if ((uint64_t)v48 < v47->unk18) {
            *(char**)v48 = str_Et;
            uint64_t v49 = __rdtsc();
            v48->unk08 = v49;
            v47->unk08 = (uint64_t)v48 + 0x10;
        }
    }

    Struct_140b6e1b0_tls* v50 = (Struct_140b6e1b0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b6e1b0_v51* v51 = (Struct_140b6e1b0_v51*)v50->unk08;
    if ((uint64_t)v51 < v50->unk18) {
        *(char**)v51 = str_lt;
        uint64_t v52 = __rdtsc();
        v51->unk08 = v52;
        v50->unk08 = (uint64_t)v51 + 0x10;
    }

    return 0;
}
