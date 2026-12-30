// name: hkpMultiThreadedSimulation::finishMtStep  // src: HAVOK_SDK (vtable slot 0x8 of hkpMultiThreadedSimulation, declared by hkpSimulation: std::int32_t finishMtStep(hkJobQueue* queue, hkJobThreadPool* threadPool))
// sub_1410da8a0: physics simulation step collision / agent pair processing
#include "types/hkpProcessCollisionInput.h"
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
// Struct_1410da8a0_e0_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410da8a0_e0_b {
    unsigned char _pad_0[0x130];
    char* island;  // 130  src: GUESS (medium)
};
}

namespace {
// Struct_1410da8a0_e1_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410da8a0_e1_b {
    unsigned char _pad_0[0x130];
    char* island;  // 130  src: GUESS (medium)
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
// Struct_1410da8a0_w: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410da8a0_w {
    unsigned char _pad_0[0x40];
    char* activeIslands;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x80];
    char* disp;  // C8  src: GUESS (low)
    unsigned char _pad_D0[0x20];
    int pendingOperationCount;                          // F0  src: GUESS (medium)
    int pendingBodyOperationCount;                          // F4  src: GUESS (medium)
    int lockCount;                          // F8  src: GUESS (medium)
    unsigned char _pad_FC[0x4];
    char blockPendingOperations;  // 100  src: GUESS (low)
    unsigned char _pad_101[0xF];
    int bodyOperationsState;  // 110  src: GUESS (low)
    unsigned char _pad_114[0x4];
};
static_assert(sizeof(Struct_1410da8a0_w) == 0x118, "Struct_1410da8a0_w layout");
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
// Struct_1410da8a0_agent: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410da8a0_agent {
    unsigned char _pad_0[0x8];
    unsigned long long contactMgr;           // 08  src: GUESS (medium)
    signed char collisionQuality;                  // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
    unsigned long long collidableA;           // 18  src: GUESS (medium)
    unsigned long long collidableB;           // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410da8a0_agent) == 0x28, "Struct_1410da8a0_agent layout");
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
// Struct_1410da8a0_e0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410da8a0_e0 {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x9];
    signed char qualityType;  // 2A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410da8a0_e0) == 0x2B, "Struct_1410da8a0_e0 layout");
}

namespace {
// Struct_1410da8a0_e1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410da8a0_e1 {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x9];
    signed char qualityType;  // 2A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410da8a0_e1) == 0x2B, "Struct_1410da8a0_e1 layout");
}

namespace {
// Struct_1410da8a0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410da8a0_elem {
    unsigned char _pad_0[0x2C];
    unsigned short storageIndex;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410da8a0_elem) == 0x2E, "Struct_1410da8a0_elem layout");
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
// Struct_1410da8a0_w2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410da8a0_w2 {
    unsigned char _pad_0[0x168];
    char exposesJobQueue;  // 168  src: GUESS (low)
};
static_assert(sizeof(Struct_1410da8a0_w2) == 0x169, "Struct_1410da8a0_w2 layout");
}

namespace {
struct Struct_1410da8a0_disp2;
}
namespace {
// Struct_1410da8a0_a1_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1410da8a0_a1::unk18; class not known)
struct Struct_1410da8a0_a1_unk18 {
    unsigned char _pad_0[0x48];
    int unk48;  // 48
    unsigned char _pad_4C[0x7C];
    Struct_1410da8a0_disp2* unkC8;  // C8
    unsigned char _pad_D0[0x160];
    int unk230;  // 230
    unsigned char _pad_234[0x4];
};
static_assert(sizeof(Struct_1410da8a0_a1_unk18) == 0x238, "Struct_1410da8a0_a1_unk18 layout");
}

namespace {
// Struct_1410da8a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410da8a0_a1 {
    unsigned long long vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    Struct_1410da8a0_a1_unk18* world;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    float currentTime;                        // 28  src: GUESS (medium)
    float physicsDeltaTime;                        // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    int lastStepResult;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x64];
    char isStepping;  // A0  src: GUESS (low)
    unsigned char _pad_A1[0x7];
    unsigned char addedPairs[0x8];           // A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int addedPairCount;                          // B0  src: GUESS (medium)
    unsigned char _pad_B4[0x2C];
    unsigned char removedPairs[0x8];           // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int removedPairCount;                          // E8  src: GUESS (medium)
    unsigned char _pad_EC[0x30];
    int startIndex;  // 11C  src: GUESS (low)
    unsigned char _pad_120[0x8];
    void* jobQueue;  // 128  src: GUESS (low)
    unsigned char _pad_130[0x10];
    unsigned char criticalSection[0x8];  // 140  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410da8a0_a1) == 0x148, "Struct_1410da8a0_a1 layout");
}

namespace {
// Struct_1410da8a0_disp2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410da8a0_disp2 {
    Struct_1410da8a0_unk00* dispatcher;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    unsigned int createPredictiveAgents;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x44];
    void* collisionQualityInfo;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410da8a0_disp2) == 0x78, "Struct_1410da8a0_disp2 layout");
}

namespace {
// Struct_1410da8a0_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410da8a0_tls {
    unsigned char _pad_0[0x8];
    unsigned long long writeCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410da8a0_tls) == 0x20, "Struct_1410da8a0_tls layout");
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
extern "C" __int64 sub_1410da8a0(Struct_1410da8a0_a1* self /* src: GUESS (medium) */, char* jobQueue /* src: GUESS (medium) */, char* taskGroup /* src: GUESS (medium) */) {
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
    intptr_t startIdx = self->startIndex;
    int count = world->unk48 - (int)startIdx;
    if (count > 1) {
        hkAlgorithm_quickSortRecursive_61fa0((void**)(&((unsigned long long*)world->unk40)[startIdx]), 0, count - 1, sub_1410dd030);
    }

    for (int i = self->startIndex; i < self->world->unk48; ++i) {
        Struct_1410da8a0_w* w = (Struct_1410da8a0_w*)self->world;
        Struct_1410da8a0_elem* elem = (Struct_1410da8a0_elem*)((char**)w->activeIslands)[i];
        elem->storageIndex = i;
    }

    EmptyFunction_58ae0();

    float invDt = 0.0f;
    if (self->removedPairCount + self->addedPairCount != 0) {
        {
            Struct_1410da8a0_tls* tls = (Struct_1410da8a0_tls*)TlsGetValue(hkMonitorStream_m_instance);
            Struct_1410da8a0_cur* cur = (Struct_1410da8a0_cur*)tls->writeCursor;
            if ((uint64_t)cur < tls->bufferEnd) {
                *(const char**)cur = "LtInterIsland";
                cur->sectionName = "Stduplicates";
                uint64_t tsc = __rdtsc();
                cur->tsc = tsc;
                tls->writeCursor = (uint64_t)cur + 0x18;
            }
        }

        PairArr* removed = (PairArr*)&self->removedPairs;
        PairArr* added = (PairArr*)&self->addedPairs;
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

        if (self->addedPairCount > 0) {
            int64_t offset = 0;
            do {
                char* arrBase = *(char**)added;
                Struct_1410da8a0_p0* pairA = (Struct_1410da8a0_p0*)*(char**)(arrBase + offset);
                Struct_1410da8a0_e0* e0 = (Struct_1410da8a0_e0*)((char*)pairA + pairA->ownerOffset);
                Struct_1410da8a0_p0* pairB = (Struct_1410da8a0_p0*)((Struct_1410da8a0_arrBase*)((char*)arrBase + offset))->collidableB;
                Struct_1410da8a0_e1* e1 = (Struct_1410da8a0_e1*)((char*)pairB + pairB->ownerOffset);
                intptr_t off0 = e0->ownerOffset;
                intptr_t off1 = e1->ownerOffset;
                char* isl0 = ((Struct_1410da8a0_e0_b*)((char*)e0 + off0))->island;
                char* isl1 = ((Struct_1410da8a0_e1_b*)((char*)e1 + off1))->island;
                if (isl0 != isl1) {
                    hkpWorldOperationUtil_internalMergeTwoIslands((char*)self->world, isl0, isl1);
                    isl0 = ((Struct_1410da8a0_e0_b*)((char*)e0 + off0))->island;
                }
                Struct_1410da8a0_w* w = (Struct_1410da8a0_w*)self->world;
                cbuf.island = (int64_t)isl0;
                hkpProcessCollisionInput* disp = (hkpProcessCollisionInput*)w->disp;
                char* dispTable = (char*)(void*)disp->dispatcher;
                intptr_t t0 = e0->qualityType;
                intptr_t t1 = e1->qualityType;
                char flag = *(char*)(dispTable + t1 + t0 * 10 + 0x26E0);
                if (flag) {
                    disp->createPredictiveAgents = *(uint32_t*)&((Struct_1410da8a0_dispTable_el*)((Struct_1410da8a0_dispTable_h*)dispTable)->qualityInfos)[(int64_t)flag].createPredictiveAgents;
                    __m128* agent = (__m128*)hkpWorldAgentUtil_addAgent((char*)e0, (char*)e1, disp);
                    if (agent) {
                        int64_t agType = ((Struct_1410da8a0_agent*)agent)->collisionQuality;
                        uint64_t streamLead = ((Struct_1410da8a0_agent*)agent)->collidableA;
                        uint64_t streamTail = ((Struct_1410da8a0_agent*)agent)->collidableB;
                        Struct_1410da8a0_disp2* disp2 = self->world->unkC8;
                        Struct_1410da8a0_entry* entry = (Struct_1410da8a0_entry*)&((Struct_1410da8a0_unk2750_el*)((disp2->dispatcher)->unk2750))[agType];
                        disp2->collisionQualityInfo = entry;
                        disp2->createPredictiveAgents = entry->createPredictiveAgents;
                        cbuf.ptr = cbuf.buf;
                        cbuf.minToi = 0x7f7fffee;
                        cbuf.f30d0 = 0;
                        hkAgentNnMachine_ProcessAgent(agent, (__int64)disp2, (__int64)&cbuf);
                        if (cbuf.ptr != cbuf.buf) {
                            uint64_t streamObj = ((Struct_1410da8a0_agent*)agent)->contactMgr;
                            (*(void(__fastcall**)(uint64_t, uint64_t, uint64_t, char*, CollideBuf*))(*(uint64_t*)streamObj + 0x30))(
                                streamObj, streamLead, streamTail, (char*)disp2, &cbuf);
                        }
                        if (*(float*)&cbuf.minToi != maxFloat) {
                            hkpMultiThreadedSimulation_addToiEventWithCriticalSectionLock((char*)self, &cbuf, agent, (char*)&self->criticalSection);
                        }
                        added = (PairArr*)&self->addedPairs;
                    }
                }
                if (hkOutOfMemoryState == 1)
                    break;
                ++idx;
                offset += 0x10;
            } while (idx < self->addedPairCount);
            removed = (PairArr*)&self->removedPairs;
        }

        ((Struct_1410da8a0_added*)added)->count = 0;
        LogTimer("StremoveAgt");

        int remIdx = 0;
        if (self->removedPairCount > 0) {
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
            } while (remIdx < self->removedPairCount);
        }

        ((Struct_1410da8a0_added*)removed)->count = 0;
        LogTimer("lt");
    }

    self->isStepping = 0;
    hkpWorld_checkConstraintsViolated((char*)self->world);
    Struct_1410da8a0_w* w = (Struct_1410da8a0_w*)self->world;
    self->currentTime = self->currentTime + self->physicsDeltaTime;
    if (--(w->lockCount) == 0 && !w->blockPendingOperations) {
        if (w->pendingOperationCount)
            hkpWorld_executePendingOperations((char*)w);
        if (w->bodyOperationsState == 1 && w->pendingBodyOperationCount)
            hkpWorld_executePendingBodyOperations((char*)w);
    }

    if (hkOutOfMemoryState == 1) {
        status = 2;
        self->currentTime = self->currentTime - self->physicsDeltaTime;
        hkpWorld_unlock((char*)self->world);
        LogTimer(str_Et);
    } else {
        if (self->world->unk230) {
            LogTimer("TtPostCollideCB");
            StepInfo step;
            float cur = self->currentTime;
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
        Struct_1410da8a0_w2* w2 = (Struct_1410da8a0_w2*)self->world;
        if (w2->exposesJobQueue)
            self->jobQueue = jobQueue;
        hkpWorld_unlock((char*)w2);
        (*(void(__fastcall**)(char*))(self->vtbl + 0x30))((char*)self);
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

    self->lastStepResult = status;
    if (status && hkpWorld_GetMemoryWatchDog((char*)self->world)) {
        hkpWorldMemoryUtil_tryToRecoverFromMemoryErrors((char*)self->world);
    }

    return (unsigned int)self->lastStepResult;
}
