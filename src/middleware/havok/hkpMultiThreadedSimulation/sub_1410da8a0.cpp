// name: hkpMultiThreadedSimulation::finishMtStep  // src: HAVOK_SDK (vtable slot 0x8 of hkpMultiThreadedSimulation, declared by hkpSimulation: std::int32_t finishMtStep(hkJobQueue* queue, hkJobThreadPool* threadPool))
// sub_1410da8a0: physics simulation step collision / agent pair processing
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpWorld.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkpMultiThreadedSimulation.h"
#include "types/hkpLinkedCollidable.h"
#include "types/hkpEntity.h"
#include "types/hkMonitorStream.h"
#include "types/hkpAgentNnEntry.h"
#include "types/Struct_1410da8a0.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410da8a0_dispTable_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410da8a0_dispTable_h {
    unsigned char _pad_0[0x2760];
    unsigned char qualityInfos[0x8];  // 2760  src: GUESS (low)
};
}

namespace {
// Struct_1410da8a0_arrBase: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410da8a0_arrBase {
    unsigned char _pad_0[0x8];
    char* collidableB;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1410da8a0_dispTable_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410da8a0_dispTable_el {
    unsigned int createPredictiveAgents;                 // 00  src: GUESS (medium)
    unsigned char _pad_4[0x3C];         // 04
};
}

namespace {
// Struct_1410da8a0_unk2750_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410da8a0_unk2750_el {
    unsigned char qualityInfo[0x40];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1410da8a0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410da8a0_cur {
    unsigned char _pad_0[0x8];
    unsigned int tsc;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    char* sectionName;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410da8a0_cur) == 0x18, "Struct_1410da8a0_cur layout");
}

namespace {
// Struct_1410da8a0_p0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410da8a0_p0 {
    unsigned char _pad_0[0x5];
    signed char ownerOffset;  // 05  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410da8a0_p0) == 0x6, "Struct_1410da8a0_p0 layout");
}

namespace {
// Struct_1410da8a0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410da8a0_unk00 {
    unsigned char _pad_0[0x2750];
    unsigned char unk2750[0x8];  // 2750  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410da8a0_unk00) == 0x2758, "Struct_1410da8a0_unk00 layout");
}

namespace {
// Struct_1410da8a0_added: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410da8a0_added {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410da8a0_added) == 0xC, "Struct_1410da8a0_added layout");
}

namespace {
// Struct_1410da8a0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410da8a0_entry {
    unsigned char _pad_0[0x10];
    unsigned int createPredictiveAgents;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410da8a0_entry) == 0x14, "Struct_1410da8a0_entry layout");
}

namespace {
struct PairArr;
typedef char* (*Cmp)(char*, char*, char*);

struct StepInfo {
    float startTime;
    float endTime;
    float deltaTime;
    float invDeltaTime;
};

struct CollideBuf {
    char* ptr;
    int64_t island;
    char buf[0x3020];
    uint32_t minToi;
    char pad1[0x1c];
    int64_t f3090;
    char pad2[0x38];
    int64_t f30d0;
};
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" int DAT_143271428;
extern "C" char DAT_1419c09c0[];

extern "C" void EmptyFunction_58ae0();  // 140b58ae0
extern "C" unsigned long long hkpWorld_GetMemoryWatchDog(char* a);  // 140b58b00
extern "C" __int64 hkpWorld_lock(__int64 self);  // 140b58b50
extern "C" void hkpWorld_unlock(char* a);  // 140b58b80
extern "C" int* hkpWorld_checkConstraintsViolated(char* self);  // 140b5c350
extern "C" void hkpWorld_executePendingOperations(char* a);  // 140b5c3e0
extern "C" void hkpWorld_executePendingBodyOperations(char* a);  // 140b5c400
extern "C" void hkpWorldOperationUtil_internalMergeTwoIslands(char* self, char* islandA, char* islandB);  // 140b5eef0
extern "C" void hkAlgorithm_quickSortRecursive_61fa0(void** arr, int lo, int hi, Cmp less);  // 140b61fa0
extern "C" unsigned long long hkpWorldCallbackUtil_firePostCollideCallback(char* world, char* stepInfo);  // 140b6b7c0
extern "C" unsigned long long hkpWorldMemoryUtil_tryToRecoverFromMemoryErrors(char* world);  // 140b7c4a0
extern "C" hkpAgentNnEntry* hkpWorldAgentUtil_addAgent(char* collA, char* collB, hkpProcessCollisionInput* input);  // 140b7ed40
extern "C" void hkpWorldAgentUtil_removeAgentAndItsToiEvents(char* self);  // 140b7eff0
extern "C" void hkJobQueue_addJob_f9010(char* self, int policy, long long a3, long long a4);  // 140bf9010
extern "C" unsigned int sub_140bf9080(char* a);
extern "C" void hkJobQueue_setMasterThreadFinishingFlags(void* self, int finishFlags, long long a3, long long a4);  // 140bf9090
extern "C" void hkpTypedBroadPhaseDispatcher_removeDuplicates(PairArr* added, PairArr* removed);  // 140c03d90
extern "C" unsigned long long* hkAgentNnMachine_ProcessAgent(__m128* entry, __int64 input, __int64 output);  // 140c05d80
extern "C" char* hkAgentNnMachine_FindAgent(char* ownerA, char* ownerB);  // 140c07010
extern "C" void hkpMultiThreadedSimulation_addToiEventWithCriticalSectionLock(char* sim, void* collisionOut, void* narrowJob, char* critSection);  // 1410dbcb0
extern "C" void NormalizeAndSortPairArray(void* arr);  // 1410dcfb0
extern "C" char* sub_1410dd030(char* a, char* b, char* c);

namespace {
__forceinline void LogTimer(const void* tag) {
    uint64_t* tls = (uint64_t*)TlsGetValue(hkMonitorStream_m_instance);
    uint64_t cur = tls[1];
    if (cur < tls[3]) {
        *(const void**)cur = tag;
        uint64_t tsc = __rdtsc();
        ((Struct_1410da8a0_cur*)cur)->tsc = tsc;
        tls[1] = cur + 0x10;
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_1410da8a0(hkpMultiThreadedSimulation* self /* src: GUESS (medium) */, char* jobQueue /* src: GUESS (medium) */, char* taskGroup /* src: GUESS (medium) */) {
    LogTimer("TtPhysics");

    hkpWorld_lock((long long)self->world);
    int status = 0;
    unsigned int savedVal = 0;

    if (jobQueue && taskGroup) {
        savedVal = sub_140bf9080(jobQueue);
        hkJobQueue_addJob_f9010(jobQueue, 1, 0, 0);
        hkJobQueue_setMasterThreadFinishingFlags(jobQueue, 0xC0002, 0, 0);
        (*(void(__fastcall**)(char*, char*, int))(*(uint64_t*)taskGroup + 0x18))(taskGroup, jobQueue, 0x15);
    }

    Struct_1410da8a0* world = (Struct_1410da8a0*)self->world;
    intptr_t startIdx = self->numActiveIslandsAtBeginningOfStep;
    int count = world->unk48 - (int)startIdx;
    if (count > 1) {
        hkAlgorithm_quickSortRecursive_61fa0((void**)(&((unsigned long long*)world->unk40)[startIdx]), 0, count - 1, sub_1410dd030);
    }

    for (int i = self->numActiveIslandsAtBeginningOfStep; i < self->world->activeSimulationIslands.size; ++i) {
        hkpWorld* w = self->world;
        hkpSimulationIsland* elem = (hkpSimulationIsland*)((char**)(*(char **)&w->activeSimulationIslands.data))[i];
        elem->storageIndex = i;
    }

    EmptyFunction_58ae0();

    float invDt = 0.0f;
    if (self->unkE8 + self->unkB0 != 0) {
        {
            hkMonitorStream* tls = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
            Struct_1410da8a0_cur* cur = (Struct_1410da8a0_cur*)(*(unsigned long long*)&tls->end);
            if ((uint64_t)cur < (*(unsigned long long*)&tls->capacityMinusPadding)) {
                *(const char**)cur = "LtInterIsland";
                cur->sectionName = "Stduplicates";
                uint64_t tsc = __rdtsc();
                cur->tsc = tsc;
                (*(unsigned long long*)&tls->end) = (uint64_t)cur + 0x18;
            }
        }

        PairArr* removed = (PairArr*)&self->unkE0;
        PairArr* added = (PairArr*)&self->unkA8;
        hkpTypedBroadPhaseDispatcher_removeDuplicates(added, removed);

        LogTimer("StsortPairs");
        NormalizeAndSortPairArray(added);
        NormalizeAndSortPairArray(removed);

        LogTimer("StaddAgt");

        int idx = 0;
        uint32_t maxFloatBits = 0x7f7fffee;
        float maxFloat = *(float*)&maxFloatBits;
        CollideBuf cbuf;
        cbuf.minToi = 0x7f7fffee;
        cbuf.f3090 = 0;
        cbuf.island = 0;

        if (self->unkB0 > 0) {
            int64_t offset = 0;
            do {
                char* arrBase = *(char**)added;
                Struct_1410da8a0_p0* pairA = (Struct_1410da8a0_p0*)*(char**)(arrBase + offset);
                hkpLinkedCollidable* e0 = (hkpLinkedCollidable*)((char*)pairA + pairA->ownerOffset);
                Struct_1410da8a0_p0* pairB = (Struct_1410da8a0_p0*)((Struct_1410da8a0_arrBase*)((char*)arrBase + offset))->collidableB;
                hkpLinkedCollidable* e1 = (hkpLinkedCollidable*)((char*)pairB + pairB->ownerOffset);
                intptr_t off0 = e0->ownerOffset;
                intptr_t off1 = e1->ownerOffset;
                char* isl0 = (*(char **)&((hkpEntity*)((char*)e0 + off0))->simulationIsland);
                char* isl1 = (*(char **)&((hkpEntity*)((char*)e1 + off1))->simulationIsland);
                if (isl0 != isl1) {
                    hkpWorldOperationUtil_internalMergeTwoIslands((char*)self->world, isl0, isl1);
                    isl0 = (*(char **)&((hkpEntity*)((char*)e0 + off0))->simulationIsland);
                }
                hkpWorld* w = self->world;
                cbuf.island = (int64_t)isl0;
                hkpProcessCollisionInput* disp = w->collisionInput;
                char* dispTable = (char*)(void*)disp->dispatcher;
                intptr_t t0 = e0->broadPhaseHandle.objectQualityType;
                intptr_t t1 = e1->broadPhaseHandle.objectQualityType;
                char flag = *(char*)(dispTable + t1 + t0 * 10 + 0x26E0);
                if (flag) {
                    disp->createPredictiveAgents = *(uint32_t*)&((Struct_1410da8a0_dispTable_el*)((Struct_1410da8a0_dispTable_h*)dispTable)->qualityInfos)[(int64_t)flag].createPredictiveAgents;
                    __m128* agent = (__m128*)hkpWorldAgentUtil_addAgent((char*)e0, (char*)e1, disp);
                    if (agent) {
                        int64_t agType = (*(signed char*)&((hkpAgentNnEntry*)agent)->collisionQualityIndex);
                        uint64_t streamLead = (*(unsigned long long*)&((hkpAgentNnEntry*)agent)->collidable[0]);
                        uint64_t streamTail = (*(unsigned long long*)&((hkpAgentNnEntry*)agent)->collidable[1]);
                        hkpProcessCollisionInput* disp2 = self->world->collisionInput;
                        Struct_1410da8a0_entry* entry = (Struct_1410da8a0_entry*)&((Struct_1410da8a0_unk2750_el*)(((*(Struct_1410da8a0_unk00 **)&disp2->dispatcher))->unk2750))[agType];
                        (*(void **)&disp2->collisionQualityInfo) = entry;
                        (*(unsigned int*)&disp2->createPredictiveAgents) = entry->createPredictiveAgents;
                        cbuf.ptr = cbuf.buf;
                        cbuf.minToi = 0x7f7fffee;
                        cbuf.f30d0 = 0;
                        hkAgentNnMachine_ProcessAgent(agent, (__int64)disp2, (__int64)&cbuf);
                        if (cbuf.ptr != cbuf.buf) {
                            uint64_t streamObj = (*(unsigned long long*)&((hkpAgentNnEntry*)agent)->contactMgr);
                            (*(void(__fastcall**)(uint64_t, uint64_t, uint64_t, char*, CollideBuf*))(*(uint64_t*)streamObj + 0x30))(
                                streamObj, streamLead, streamTail, (char*)disp2, &cbuf);
                        }
                        if (*(float*)&cbuf.minToi != maxFloat) {
                            hkpMultiThreadedSimulation_addToiEventWithCriticalSectionLock((char*)self, &cbuf, agent, (char*)&self->unk140);
                        }
                        added = (PairArr*)&self->unkA8;
                    }
                }
                if (hkOutOfMemoryState == 1)
                    break;
                ++idx;
                offset += 0x10;
            } while (idx < self->unkB0);
            removed = (PairArr*)&self->unkE0;
        }

        ((Struct_1410da8a0_added*)added)->count = 0;
        LogTimer("StremoveAgt");

        int remIdx = 0;
        if (self->unkE8 > 0) {
            int64_t offset = 0;
            do {
                char* arrBase = *(char**)removed;
                Struct_1410da8a0_p0* pairA = (Struct_1410da8a0_p0*)*(char**)(arrBase + offset);
                Struct_1410da8a0_p0* pairB = (Struct_1410da8a0_p0*)((Struct_1410da8a0_arrBase*)((char*)arrBase + offset))->collidableB;
                char* ag = hkAgentNnMachine_FindAgent((char*)pairA + pairA->ownerOffset, (char*)pairB + pairB->ownerOffset);
                if (ag) {
                    hkpWorldAgentUtil_removeAgentAndItsToiEvents(ag);
                }
                ++remIdx;
                offset += 0x10;
            } while (remIdx < self->unkE8);
        }

        ((Struct_1410da8a0_added*)removed)->count = 0;
        LogTimer("lt");
    }

    self->unkA0 = 0;
    hkpWorld_checkConstraintsViolated((char*)self->world);
    hkpWorld* w = self->world;
    self->currentPsiTime = self->currentPsiTime + self->physicsDeltaTime;
    if (--(w->criticalOperationsLockCount) == 0 && !(*(char*)&w->blockExecutingPendingOperations)) {
        if (w->pendingOperationsCount)
            hkpWorld_executePendingOperations((char*)w);
        if (w->pendingOperationQueueCount == 1 && w->pendingBodyOperationsCount)
            hkpWorld_executePendingBodyOperations((char*)w);
    }

    if (hkOutOfMemoryState == 1) {
        status = 2;
        self->currentPsiTime = self->currentPsiTime - self->physicsDeltaTime;
        hkpWorld_unlock((char*)self->world);
        LogTimer(str_Et);
    } else {
        if (self->world->worldPostCollideListeners.size) {
            LogTimer("TtPostCollideCB");
            StepInfo step;
            float cur = self->currentPsiTime;
            step.endTime = cur;
            float start = cur - self->physicsDeltaTime;
            float dt = cur - start;
            step.startTime = start;
            step.deltaTime = dt;
            if (dt != 0.0f)
                invDt = 1.0f / dt;
            step.invDeltaTime = invDt;
            hkpWorldCallbackUtil_firePostCollideCallback((char*)self->world, (char*)&step);
            LogTimer(str_Et);
        }
        EmptyFunction_58ae0();
        LogTimer(str_Et);
        hkpWorld* w2 = self->world;
        if ((*(char*)&w2->processToisMultithreaded))
            self->jobQueue = jobQueue;
        hkpWorld_unlock((char*)w2);
        (*(void(__fastcall**)(char*))((*(unsigned long long*)self) + 0x30))((char*)self);
        self->jobQueue = 0;
        if (hkOutOfMemoryState == 1)
            status = 3;
    }

    if (taskGroup) {
        LogTimer("TtWaitForWorkerThreads");
        hkJobQueue_addJob_f9010(jobQueue, 0, 0, 0);
        hkJobQueue_setMasterThreadFinishingFlags(jobQueue, savedVal, 0, 0);
        (*(void(__fastcall**)(char*))(*(uint64_t*)taskGroup + 0x20))(taskGroup);
        LogTimer(str_Et);
    }

    (*(int*)&self->previousStepResult) = status;
    if (status && hkpWorld_GetMemoryWatchDog((char*)self->world)) {
        hkpWorldMemoryUtil_tryToRecoverFromMemoryErrors((char*)self->world);
    }

    return (unsigned int)(*(int*)&self->previousStepResult);
}
