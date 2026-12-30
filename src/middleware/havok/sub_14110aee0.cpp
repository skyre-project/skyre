// name: hkCpuBuildAccumulatorsJob  // src: HAVOK_SDK (called from a matched function 0.905; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkJobQueue::JobStatus hkCpuBuildAccumulatorsJob(hkpMtThreadStructure &,hkJobQueue &,hkJobQueue::JobQueueEntry &))
// LtIntegrate/StBuildAccumulators profiler stamp pair around sub_140b85200, then tail-call sub_140bf9980.
#include "types/Struct_1410db0c0.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14110aee0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14110aee0_unk20 {
    unsigned char _pad_0[0x40];
    unsigned long long accumulators;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_14110aee0_unk20) == 0x48, "Struct_14110aee0_unk20 layout");
}

namespace {
// Struct_14110aee0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110aee0_a1 {
    unsigned char _pad_0[0x110];
    float stepInfo;  // 110  src: GUESS (low)
};
static_assert(sizeof(Struct_14110aee0_a1) == 0x114, "Struct_14110aee0_a1 layout");
}

namespace {
// Struct_14110aee0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110aee0_cur {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* subTimerName;                        // 10  src: GUESS (medium)
    unsigned char nextCommand[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14110aee0_cur) == 0x20, "Struct_14110aee0_cur layout");
}

namespace {
// Struct_14110aee0_cur2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110aee0_cur2 {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14110aee0_cur2) == 0x18, "Struct_14110aee0_cur2 layout");
}

namespace {
// Struct_14110aee0_v: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110aee0_v {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14110aee0_v) == 0x20, "Struct_14110aee0_v layout");
}

namespace {
// Struct_14110aee0_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110aee0_v2 {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14110aee0_v2) == 0x20, "Struct_14110aee0_v2 layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char str_1419f5970[];
extern "C" char DAT_141a980c0[];
extern "C" char str_1419ba240[];
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" void hkRigidMotionUtilApplyForcesAndBuildAccumulators(float* p, void* arr, unsigned int n, int m, void* ctx);  // 140b85200
extern "C" long long hkJobQueue_finishJobAndGetNextJob(void* a, void* b, void* c, int d);  // 140bf9980

struct Opaque_14110aee0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14110aee0(Struct_14110aee0_a1* solver /* src: GUESS (medium) */, Opaque_14110aee0_a2* lpCriticalSection /* src: GUESS (medium) */, Struct_1410db0c0* jobIn /* src: GUESS (medium) */) {
    Struct_14110aee0_v* v = (Struct_14110aee0_v*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_14110aee0_cur* cur = (Struct_14110aee0_cur*)v->streamCursor;
    if ((unsigned long long)cur < v->streamEnd) {
        cur->timerName = str_LtIntegrate;
        cur->subTimerName = str_StBuildAccumulators;
        unsigned long long t = __rdtsc();
        cur->timeStamp = t;
        v->streamCursor = (unsigned long long)&cur->nextCommand;
    }
    unsigned short idx = jobIn->unk38;
    unsigned short cnt = jobIn->unk3A;
    void** base = (void**)jobIn->unk30 + idx;
    unsigned long long extra = ((Struct_14110aee0_unk20*)jobIn->taskHeader)->accumulators + ((unsigned long long)(idx + 1) << 7);
    hkRigidMotionUtilApplyForcesAndBuildAccumulators(&solver->stepInfo, base, cnt, 0x150, (void*)extra);
    Struct_14110aee0_v2* endMon = (Struct_14110aee0_v2*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_14110aee0_cur2* cur2 = (Struct_14110aee0_cur2*)endMon->streamCursor;
    if ((unsigned long long)cur2 < endMon->streamEnd) {
        cur2->timerName = str_lt;
        unsigned long long t2 = __rdtsc();
        cur2->timeStamp = t2;
        endMon->streamCursor = (unsigned long long)&cur2->nextCommand;
    }
    return hkJobQueue_finishJobAndGetNextJob(lpCriticalSection, jobIn, jobIn, 0);
}
