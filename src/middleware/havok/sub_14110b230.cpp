// name: hkCpuSolveConstraintsJob  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500; declared hkJobQueue::JobStatus hkCpuSolveConstraintsJob(hkpMtThreadStructure &,hkJobQueue &,hkJobQueue::JobQueueEntry &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Profiler-tagged integrate/solve step: zeroes a buffer, runs solver calls with a 0x61-byte export record, then tail-calls sub_140bf9980.
#include "types/hkJobQueue.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14110b230_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110b230_a3 {
    unsigned char _pad_0[0x10];
    short unk10;  // 10
    unsigned char _pad_12[0x6];
    long long unk18;                    // 18
    char* exportData;                        // 20  src: GUESS (low)
    long long unk28;                    // 28
    char* buffer;                        // 30  src: GUESS (medium)
    unsigned char _pad_38[0x4];
    unsigned int accumulatorsOffset;                 // 3C  src: GUESS (medium)
    unsigned int velocitiesOffset;                 // 40  src: GUESS (medium)
    unsigned int impulsesOffset;                 // 44  src: GUESS (medium)
    unsigned char _pad_48[0x4];
    unsigned int impulseCount;  // 4C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14110b230_a3) == 0x50, "Struct_14110b230_a3 layout");
}

namespace {
// Struct_14110b230_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110b230_v18 {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14110b230_v18) == 0x18, "Struct_14110b230_v18 layout");
}

namespace {
// Struct_14110b230_v21: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110b230_v21 {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14110b230_v21) == 0x18, "Struct_14110b230_v21 layout");
}

namespace {
// Struct_14110b230_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110b230_v7 {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* firstStageName;                        // 10  src: GUESS (low)
    unsigned char nextCommand[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14110b230_v7) == 0x20, "Struct_14110b230_v7 layout");
}

namespace {
// Struct_14110b230_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110b230_Value {
    unsigned char _pad_0[0x8];
    unsigned long long streamCurrent;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14110b230_Value) == 0x20, "Struct_14110b230_Value layout");
}

namespace {
// Struct_14110b230_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110b230_v15 {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
    unsigned char _pad_20[0x20];
    void* unk40;  // 40
    unsigned char _pad_48[0x10];
    void* unk58;                        // 58
    void* unk60;                        // 60
    unsigned char _pad_68[0x18];
    short unk80;  // 80
    unsigned char _pad_82[0x36];
    long long unkB8;  // B8
};
static_assert(sizeof(Struct_14110b230_v15) == 0xC0, "Struct_14110b230_v15 layout");
}

namespace {
// Struct_14110b230_v17: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110b230_v17 {
    unsigned char _pad_0[0x8];
    unsigned long long timerCommand;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14110b230_v17) == 0x20, "Struct_14110b230_v17 layout");
}

namespace {
// Struct_14110b230_v20: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110b230_v20 {
    unsigned char _pad_0[0x8];
    unsigned long long endCommand;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14110b230_v20) == 0x20, "Struct_14110b230_v20 layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a8e0;
extern "C" char str_1419f5970[];
extern "C" char DAT_141a980f0[];
extern "C" char DAT_141a980f8[];
extern "C" char str_1419ba240[];
extern "C" void hkExportImpulsesAndRhs_Thunk();  // 140c263a0
extern "C" void hkSolveConstraints(void*, void*, void*, void*);  // 140c12e20
extern "C" void hkJobQueue_addJob_f9700(void*, void*, void*, void*);  // 140bf9700
extern "C" unsigned int hkJobQueue_finishJobAndGetNextJob(void*, void*, void*, __int64);  // 140bf9980

namespace {
struct ExportRec {
    short w0;
    char b2;
    short w4;
    short w6;
    char pad8[8];
    short w10;
    char pad12[6];
    __int64 q18;
    __int64 q20;
    __int64 q28;
    __int64 q30;
    char pad38[0x18];
    __int64 q50;
    short w58;
    short w5a;
    char pad5c[4];  // retail stores the byte at +0x60 (rsp+90h with the record at rsp+30h)
    char b60;
    char pad61[0xf];  // the job is 0x70 bytes (w4 = its size): sub_140bf9700 copies that much (retail room 0x100)
};
static_assert(sizeof(ExportRec) == 0x70, "job size");
static_assert(offsetof(ExportRec, q50) == 0x50 && offsetof(ExportRec, b60) == 0x60, "ExportRec layout");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_14110b230(char** solverCtx /* src: GUESS (medium) */, hkJobQueue* jobQueue, Struct_14110b230_a3* oldJob) {
    Struct_14110b230_Value* Value = (Struct_14110b230_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_14110b230_v7* unk08 = (Struct_14110b230_v7*)Value->streamCurrent;
    if ((unsigned long long)unk08 < Value->streamEnd) {
        unk08->name = str_LtIntegrate;
        unk08->firstStageName = str_StSolve;
        unk08->timestamp = __rdtsc();
        Value->streamCurrent = (unsigned long long)&unk08->nextCommand;
    }
    char* unk30 = oldJob->buffer;
    char* accums = unk30 + oldJob->accumulatorsOffset;
    char* velArr = unk30 + oldJob->velocitiesOffset;
    char* impulseOut = unk30 + oldJob->impulsesOffset;
    char* cursor = impulseOut;
    unsigned int remaining = ((4u * oldJob->impulseCount + 0xF) & 0xFFFFFFF0u) >> 4;
    if (remaining) {
        do {
            _mm_storeu_ps((float*)cursor, _mm_setzero_ps());
            cursor += 0x10;
            --remaining;
        } while (remaining);
    }
    hkSolveConstraints(*solverCtx + 0x2C0, velArr, accums, impulseOut);
    Struct_14110b230_v15* unk20 = (Struct_14110b230_v15*)oldJob->exportData;
    ExportRec arg;
    arg.w0 = 0xB;
    arg.w4 = 0x70;
    arg.b2 = 2;
    arg.w6 = 0xFFFF;
    arg.w10 = oldJob->unk10;
    arg.q18 = oldJob->unk18;
    arg.q28 = oldJob->unk28;
    arg.q30 = unk20->unkB8;
    arg.w58 = unk20->unk80;
    arg.q50 = unk20->unk18;
    arg.q20 = (__int64)unk20;
    arg.w5a = 0;
    arg.b60 = 0;
    hkJobQueue_addJob_f9700(jobQueue, &arg, 0, 0);

    Struct_14110b230_v17* monitorStream = (Struct_14110b230_v17*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_14110b230_v18* timerCommand = (Struct_14110b230_v18*)monitorStream->timerCommand;
    if ((unsigned long long)timerCommand < monitorStream->streamEnd) {
        timerCommand->name = str_StSolverExport;
        timerCommand->timestamp = __rdtsc();
        monitorStream->timerCommand = (unsigned long long)&timerCommand->nextCommand;
    }
    ((void (*)(void*, void*, void*, void*))hkExportImpulsesAndRhs_Thunk)(*solverCtx + 0x2C0, unk20->unk60, unk20->unk58, unk20->unk40);

    Struct_14110b230_v20* endStream = (Struct_14110b230_v20*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_14110b230_v21* endCommand = (Struct_14110b230_v21*)endStream->endCommand;
    if ((unsigned long long)endCommand < endStream->streamEnd) {
        endCommand->name = str_lt;
        endCommand->timestamp = __rdtsc();
        endStream->endCommand = (unsigned long long)&endCommand->nextCommand;
    }
    return hkJobQueue_finishJobAndGetNextJob(jobQueue, oldJob, oldJob, 0);
}
