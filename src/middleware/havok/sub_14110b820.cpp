// name: hkCpuIntegrateMotionJob  // src: HAVOK_SDK (called from a matched function 0.821; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkJobQueue::JobStatus hkCpuIntegrateMotionJob(hkpMtThreadStructure &,hkJobQueue &,hkJobQueue::JobQueueEntry &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14110b820: TLS-profiled integrate dispatch (LtIntegrate/StIntegrateMotions markers), tail-calls sub_140bf9980
#include "types/Struct_14110a1b0.h"
#include "types/hkpWorld.h"
#include "types/hkJobQueue.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/hkpVelocityAccumulator.h"

namespace {
// Struct_hkLiquidAction_entity: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkLiquidAction_entity {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_14110b820_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110b820_v14 {
    unsigned char _pad_0[0x2B0];
    unsigned char unk2B0[0x10];         // 2B0  src: SHAPE (embedded object: address only)
    unsigned char stepInfo[0x20];         // 2C0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk2E0[0x8];          // 2E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14110b820_v14) == 0x2E8, "Struct_14110b820_v14 layout");
}

namespace {
// Struct_14110b820_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110b820_a3 {
    unsigned char _pad_0[0x20];
    char* buildContext;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x30];
    unsigned short numEntities;               // 58  src: GUESS (low)
    unsigned short firstEntityIndex;               // 5A  src: GUESS (medium)
    int stepResult;                          // 5C  src: GUESS (low)
    unsigned char skipSolver[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14110b820_a3) == 0x68, "Struct_14110b820_a3 layout");
}

namespace {
// Struct_14110b820_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110b820_v7 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* subTimerName;                        // 10  src: GUESS (medium)
    unsigned char nextCommand[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14110b820_v7) == 0x20, "Struct_14110b820_v7 layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char str_1419f5970[];
extern "C" char str_141a98128[];
extern "C" char str_1419ba240[];

extern "C" int hkRigidMotionUtilStep_838a0(void* a, void* b, void* c, void* d, unsigned int e, unsigned int f);  // 140b838a0
extern "C" int hkRigidMotionUtilApplyAccumulators(void* a, void* b, void* c, void* d, unsigned int e, unsigned int f);  // 140b860f0
extern "C" void hkpEntityAabbUtil_entityBatchRecalcAabb(void* a, void* b, unsigned int c);  // 140b67210
extern "C" long long hkJobQueue_finishJobAndGetNextJob(void* a, void* b, void* c, unsigned int d);  // 140bf9980

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14110b820(char** solverCtx /* src: GUESS (medium) */, hkJobQueue* object /* src: GUESS (low) */, Struct_14110b820_a3* oldJob) {
    hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_14110b820_v7* unk08 = (Struct_14110b820_v7*)Value->end;
    if ((unsigned long long)unk08 < ((unsigned long long)Value->capacityMinusPadding)) {
        unk08->timerName = str_LtIntegrate;
        unk08->subTimerName = str_StIntegrateMotions;
        unk08->timeStamp = __rdtsc();
        Value->end = (char *)(unsigned long long)&unk08->nextCommand;
    }
    long long unk5A = oldJob->firstEntityIndex;
    Struct_14110a1b0* unk20 = (Struct_14110a1b0*)oldJob->buildContext;
    unsigned int numEntities = oldJob->numEntities;
    char* accumBase = (char*)&((hkpVelocityAccumulator*)unk20->accumulators)[(long long)(int)(unk5A + 1)];
    char* entityBatch = (char*)&((Struct_hkLiquidAction_entity*)unk20->entities)[unk5A];
    Struct_14110b820_v14* threadContext = (Struct_14110b820_v14*)*solverCtx;
    char* unk2B0 = (char*)&threadContext->unk2B0;
    int stepResult;
    if (*(char*)&oldJob->skipSolver)
        stepResult = hkRigidMotionUtilStep_838a0(&threadContext->stepInfo, unk2B0, &threadContext->unk2E0, entityBatch, numEntities, 0x150);
    else
        stepResult = hkRigidMotionUtilApplyAccumulators(&threadContext->stepInfo, unk2B0, accumBase, entityBatch, numEntities, 0x150);
    oldJob->stepResult = stepResult;
    hkpEntityAabbUtil_entityBatchRecalcAabb(((hkpWorld*)(*solverCtx))->collisionInput, entityBatch, numEntities);
    hkMonitorStream* monitorStream = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* timerCommand = (hkMonitorStream__TimerCommand*)monitorStream->end;
    if ((unsigned long long)timerCommand < ((unsigned long long)monitorStream->capacityMinusPadding)) {
        timerCommand->name = str_lt;
        timerCommand->timeStamp = __rdtsc();
        monitorStream->end = (char *)(unsigned long long)&timerCommand->next;
    }
    return hkJobQueue_finishJobAndGetNextJob(object, oldJob, oldJob, 0);
}
