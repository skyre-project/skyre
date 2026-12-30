// name: hkCpuIntegrateMotionJob  // src: HAVOK_SDK (called from a matched function 0.821; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkJobQueue::JobStatus hkCpuIntegrateMotionJob(hkpMtThreadStructure &,hkJobQueue &,hkJobQueue::JobQueueEntry &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14110b820: TLS-profiled integrate dispatch (LtIntegrate/StIntegrateMotions markers), tail-calls sub_140bf9980
#include "types/Struct_14110a1b0.h"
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
// Struct_14110b820_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14110b820_a1 {
    unsigned char _pad_0[0xC8];
    void* unkC8;  // C8
};
}

namespace {
// Struct_14110b820_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110b820_v14 {
    unsigned char _pad_0[0x2B0];
    unsigned char unk2B0[0x10];         // 2B0  src: SHAPE (embedded object: address only)
    unsigned char unk2C0[0x20];         // 2C0  src: SHAPE (embedded object: address only)
    unsigned char unk2E0[0x8];          // 2E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14110b820_v14) == 0x2E8, "Struct_14110b820_v14 layout");
}

namespace {
// Struct_14110b820_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110b820_a3 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
    unsigned char _pad_28[0x30];
    unsigned short numEntities;               // 58  src: GUESS (low)
    unsigned short unk5A;               // 5A
    int stepResult;                          // 5C  src: GUESS (low)
    unsigned char unk60[0x8];           // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14110b820_a3) == 0x68, "Struct_14110b820_a3 layout");
}

namespace {
// Struct_14110b820_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110b820_v18 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14110b820_v18) == 0x18, "Struct_14110b820_v18 layout");
}

namespace {
// Struct_14110b820_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110b820_v7 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    char* unk10;                        // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14110b820_v7) == 0x20, "Struct_14110b820_v7 layout");
}

namespace {
// Struct_14110b820_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110b820_Value {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_14110b820_Value) == 0x20, "Struct_14110b820_Value layout");
}

namespace {
// Struct_14110b820_v17: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110b820_v17 {
    unsigned char _pad_0[0x8];
    unsigned long long timerCommand;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_14110b820_v17) == 0x20, "Struct_14110b820_v17 layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char str_1419f5970[];
extern "C" char str_141a98128[];
extern "C" char str_1419ba240[];

extern "C" int hkRigidMotionUtilStep_838a0(void* a, void* b, void* c, void* d, unsigned int e, unsigned int f);  // 140b838a0
extern "C" int hkRigidMotionUtilApplyAccumulators(void* a, void* b, void* c, void* d, unsigned int e, unsigned int f);  // 140b860f0
extern "C" void hkpEntityAabbUtil_entityBatchRecalcAabb(void* a, void* b, unsigned int c);  // 140b67210
extern "C" long long hkJobQueue_finishJobAndGetNextJob(void* a, void* b, void* c, unsigned int d);  // 140bf9980

struct Opaque_14110b820_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14110b820(char** solverCtx /* src: GUESS (medium) */, Opaque_14110b820_a2* object /* src: GUESS (low) */, Struct_14110b820_a3* oldJob) {
    Struct_14110b820_Value* Value = (Struct_14110b820_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_14110b820_v7* unk08 = (Struct_14110b820_v7*)Value->unk08;
    if ((unsigned long long)unk08 < Value->unk18) {
        unk08->unk00 = str_LtIntegrate;
        unk08->unk10 = str_StIntegrateMotions;
        unk08->unk08 = __rdtsc();
        Value->unk08 = (unsigned long long)&unk08->unk18;
    }
    long long unk5A = oldJob->unk5A;
    Struct_14110a1b0* unk20 = (Struct_14110a1b0*)oldJob->unk20;
    unsigned int numEntities = oldJob->numEntities;
    char* accumBase = (char*)&((hkpVelocityAccumulator*)unk20->unk40)[(long long)(int)(unk5A + 1)];
    char* entityBatch = (char*)&((Struct_hkLiquidAction_entity*)unk20->unk78)[unk5A];
    Struct_14110b820_v14* threadContext = (Struct_14110b820_v14*)*solverCtx;
    char* unk2B0 = (char*)&threadContext->unk2B0;
    int stepResult;
    if (*(char*)&oldJob->unk60)
        stepResult = hkRigidMotionUtilStep_838a0(&threadContext->unk2C0, unk2B0, &threadContext->unk2E0, entityBatch, numEntities, 0x150);
    else
        stepResult = hkRigidMotionUtilApplyAccumulators(&threadContext->unk2C0, unk2B0, accumBase, entityBatch, numEntities, 0x150);
    oldJob->stepResult = stepResult;
    hkpEntityAabbUtil_entityBatchRecalcAabb(((Struct_14110b820_a1*)(*solverCtx))->unkC8, entityBatch, numEntities);
    Struct_14110b820_v17* monitorStream = (Struct_14110b820_v17*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_14110b820_v18* timerCommand = (Struct_14110b820_v18*)monitorStream->timerCommand;
    if ((unsigned long long)timerCommand < monitorStream->unk18) {
        timerCommand->unk00 = str_lt;
        timerCommand->unk08 = __rdtsc();
        monitorStream->timerCommand = (unsigned long long)&timerCommand->unk10;
    }
    return hkJobQueue_finishJobAndGetNextJob(object, oldJob, oldJob, 0);
}
