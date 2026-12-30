// name: hkCpuSolveIntegrateVelocitiesJob  // src: HAVOK_SDK (similar code, object vote 0.871; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkJobQueue::JobStatus hkCpuSolveIntegrateVelocitiesJob(hkpMtThreadStructure &,hkJobQueue &,hkJobQueue::JobQueueEntry &))
// locals: src: GUESS (confidence: medium) (named from their use)
// TLS-tagged LtIntegrate/StIntVel trace around sub_140c1a790, then tail-call sub_140bf9980.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14110b650_p3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110b650_p3 {
    unsigned char _pad_0[0x30];
    void* unk30;                        // 30
    void* unk38;                        // 38
    int unk40;                          // 40
    unsigned char splitFlag;                // 44  src: GUESS (low)
    unsigned char _pad_45[0x3];
};
static_assert(sizeof(Struct_14110b650_p3) == 0x48, "Struct_14110b650_p3 layout");
}

namespace {
// Struct_14110b650_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110b650_v14 {
    char* unk00;                        // 00
    unsigned int endTimeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14110b650_v14) == 0x18, "Struct_14110b650_v14 layout");
}

namespace {
// Struct_14110b650_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110b650_v7 {
    char* unk00;                        // 00
    unsigned int timeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    char* unk10;                        // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14110b650_v7) == 0x20, "Struct_14110b650_v7 layout");
}

namespace {
// Struct_14110b650_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110b650_Value {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_14110b650_Value) == 0x20, "Struct_14110b650_Value layout");
}

namespace {
// Struct_14110b650_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110b650_v13 {
    unsigned char _pad_0[0x8];
    unsigned long long timerCommand;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_14110b650_v13) == 0x20, "Struct_14110b650_v13 layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" void hkSolveIntegrateVelocitiesByTheSteps(__m128* a, int b, void* c, void* d, unsigned char* e);  // 140c1a790
extern "C" long long hkJobQueue_finishJobAndGetNextJob(void* a, void* b, void* c, int d);  // 140bf9980

struct Opaque_14110b650_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14110b650(__m128** solverCtx /* src: GUESS (medium) */, Opaque_14110b650_a2* object /* src: GUESS (low) */, void* oldJob) {
    Struct_14110b650_Value* Value = (Struct_14110b650_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_14110b650_v7* unk08 = (Struct_14110b650_v7*)Value->unk08;
    if ((unsigned long long)unk08 < Value->unk18) {
        unk08->unk00 = "LtIntegrate";
        unk08->unk10 = "StIntVel";
        unsigned long long timeStamp = __rdtsc();
        unk08->timeStamp = timeStamp;
        Value->unk08 = (unsigned long long)&unk08->unk18;
    }
    Struct_14110b650_p3* jobRec = (Struct_14110b650_p3*)oldJob;
    void* unk38 = jobRec->unk38;
    __m128* info = *solverCtx + 0x2C;
    void* unk30 = jobRec->unk30;
    int unk40 = jobRec->unk40;
    unsigned char splitFlag = 0;
    hkSolveIntegrateVelocitiesByTheSteps(info, unk40, unk30, unk38, &splitFlag);
    jobRec->splitFlag = splitFlag;
    Struct_14110b650_v13* monitorStream = (Struct_14110b650_v13*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_14110b650_v14* timerCommand = (Struct_14110b650_v14*)monitorStream->timerCommand;
    if ((unsigned long long)timerCommand < monitorStream->unk18) {
        timerCommand->unk00 = "lt";
        unsigned long long endTimeStamp = __rdtsc();
        timerCommand->endTimeStamp = endTimeStamp;
        monitorStream->timerCommand = (unsigned long long)&timerCommand->unk10;
    }
    return hkJobQueue_finishJobAndGetNextJob(object, oldJob, oldJob, 0);
}
