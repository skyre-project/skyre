// name: hkCpuSolveApplyGravityJob  // src: HAVOK_SDK (similar code, object vote 0.912; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkJobQueue::JobStatus hkCpuSolveApplyGravityJob(hkpMtThreadStructure &,hkJobQueue &,hkJobQueue::JobQueueEntry &))
// sub_14110b450: two TLS-guarded profiler-record writes around sub_140c16d70, then tail-calls sub_140bf9980.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14110b450_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110b450_a3 {
    unsigned char _pad_0[0x30];
    void* motions;                        // 30  src: GUESS (low)
    unsigned long long motionCount;           // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_14110b450_a3) == 0x40, "Struct_14110b450_a3 layout");
}

namespace {
// Struct_14110b450_c2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110b450_c2 {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14110b450_c2) == 0x18, "Struct_14110b450_c2 layout");
}

namespace {
// Struct_14110b450_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110b450_cur {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* subTimerName;                        // 10  src: GUESS (medium)
    unsigned char nextCommand[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14110b450_cur) == 0x20, "Struct_14110b450_cur layout");
}

namespace {
// Struct_14110b450_v: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110b450_v {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14110b450_v) == 0x20, "Struct_14110b450_v layout");
}

namespace {
// Struct_14110b450_w: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110b450_w {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14110b450_w) == 0x20, "Struct_14110b450_w layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char str_1419f5970[];
extern "C" char str_141a98108[];
extern "C" char str_1419ba240[];
extern "C" void hkSolveApplyGravityByTheSteps(void*, void*, unsigned long long);  // 140c16d70
extern "C" __int64 hkJobQueue_finishJobAndGetNextJob(void*, void*, void*, int);  // 140bf9980

struct Opaque_14110b450_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" __int64 sub_14110b450(char** solverCtx /* src: GUESS (medium) */, Opaque_14110b450_a2* lpCriticalSection /* src: GUESS (medium) */, Struct_14110b450_a3* jobIn /* src: GUESS (medium) */) {
    Struct_14110b450_v* v = (Struct_14110b450_v*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_14110b450_cur* cur = (Struct_14110b450_cur*)v->streamCursor;
    if ((unsigned long long)cur < v->streamEnd) {
        cur->timerName = str_LtIntegrate;
        cur->subTimerName = str_StAppGrav;
        unsigned long long t = __rdtsc();
        cur->timeStamp = t;
        v->streamCursor = (unsigned long long)&cur->nextCommand;
    }
    hkSolveApplyGravityByTheSteps(*solverCtx + 0x2C0, jobIn->motions, jobIn->motionCount);
    Struct_14110b450_w* w = (Struct_14110b450_w*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_14110b450_c2* c2 = (Struct_14110b450_c2*)w->streamCursor;
    if ((unsigned long long)c2 < w->streamEnd) {
        c2->timerName = str_lt;
        unsigned long long t2 = __rdtsc();
        c2->timeStamp = t2;
        w->streamCursor = (unsigned long long)&c2->nextCommand;
    }
    return hkJobQueue_finishJobAndGetNextJob(lpCriticalSection, jobIn, jobIn, 0);
}
