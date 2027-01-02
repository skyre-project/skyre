// name: hkCpuSolveIntegrateVelocitiesJob  // src: HAVOK_SDK (similar code, object vote 0.871; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkJobQueue::JobStatus hkCpuSolveIntegrateVelocitiesJob(hkpMtThreadStructure &,hkJobQueue &,hkJobQueue::JobQueueEntry &))
// locals: src: GUESS (confidence: medium) (named from their use)
// TLS-tagged LtIntegrate/StIntVel trace around sub_140c1a790, then tail-call sub_140bf9980.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/hkMonitorStream.h"
#include "types/hkJobQueue.h"
#include "types/hkMonitorStream__TimerCommand.h"

namespace {
// Struct_14110b650_p3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110b650_p3 {
    unsigned char _pad_0[0x30];
    void* motions;                        // 30  src: GUESS (low)
    void* unk38;                        // 38
    int motionCount;                          // 40  src: GUESS (low)
    unsigned char splitFlag;                // 44  src: GUESS (low)
    unsigned char _pad_45[0x3];
};
static_assert(sizeof(Struct_14110b650_p3) == 0x48, "Struct_14110b650_p3 layout");
}

namespace {
// Struct_14110b650_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110b650_v7 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    char* subTimerName;                        // 10  src: GUESS (medium)
    unsigned char nextCommand[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14110b650_v7) == 0x20, "Struct_14110b650_v7 layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" void hkSolveIntegrateVelocitiesByTheSteps(__m128* a, int b, void* c, void* d, unsigned char* e);  // 140c1a790
extern "C" long long hkJobQueue_finishJobAndGetNextJob(void* a, void* b, void* c, int d);  // 140bf9980

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14110b650(__m128** solverCtx /* src: GUESS (medium) */, hkJobQueue* object /* src: GUESS (low) */, void* oldJob) {
    hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_14110b650_v7* unk08 = (Struct_14110b650_v7*)Value->end;
    if ((unsigned long long)unk08 < ((unsigned long long)Value->capacityMinusPadding)) {
        unk08->timerName = "LtIntegrate";
        unk08->subTimerName = "StIntVel";
        unsigned long long timeStamp = __rdtsc();
        unk08->timeStamp = timeStamp;
        Value->end = (char *)(unsigned long long)&unk08->nextCommand;
    }
    Struct_14110b650_p3* jobRec = (Struct_14110b650_p3*)oldJob;
    void* unk38 = jobRec->unk38;
    __m128* info = *solverCtx + 0x2C;
    void* unk30 = jobRec->motions;
    int unk40 = jobRec->motionCount;
    unsigned char splitFlag = 0;
    hkSolveIntegrateVelocitiesByTheSteps(info, unk40, unk30, unk38, &splitFlag);
    jobRec->splitFlag = splitFlag;
    hkMonitorStream* monitorStream = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* timerCommand = (hkMonitorStream__TimerCommand*)monitorStream->end;
    if ((unsigned long long)timerCommand < ((unsigned long long)monitorStream->capacityMinusPadding)) {
        timerCommand->name = "lt";
        unsigned long long endTimeStamp = __rdtsc();
        timerCommand->timeStamp = endTimeStamp;
        monitorStream->end = (char *)(unsigned long long)&timerCommand->next;
    }
    return hkJobQueue_finishJobAndGetNextJob(object, oldJob, oldJob, 0);
}
