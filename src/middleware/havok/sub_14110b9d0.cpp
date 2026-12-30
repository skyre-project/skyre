// name: hkCpuSplitSimulationIslandJob  // src: HAVOK_SDK (called from a matched function 0.911, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkJobQueue::JobStatus hkCpuSplitSimulationIslandJob(hkpMtThreadStructure &,hkJobQueue &,hkJobQueue::JobQueueEntry &))
#include "types/Struct_1410db0c0.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14110b9d0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110b9d0_cur {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14110b9d0_cur) == 0x18, "Struct_14110b9d0_cur layout");
}

namespace {
// Struct_14110b9d0_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110b9d0_q {
    unsigned char _pad_0[0x88];
    unsigned char splitInput[0x8];  // 88  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14110b9d0_q) == 0x90, "Struct_14110b9d0_q layout");
}

namespace {
// Struct_14110b9d0_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110b9d0_tls {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14110b9d0_tls) == 0x20, "Struct_14110b9d0_tls layout");
}
extern "C" unsigned int DAT_14325a8e0;
extern "C" char str_141a98140[];
extern "C" char DAT_1419c09c0[];
extern "C" void hkCpuSplitSimulationIslandJobImpl(void*, void*);  // 14110b970
extern "C" long long hkJobQueue_finishJobAndGetNextJob(void*, void*, void*, int);  // 140bf9980

// TLS-logged wrapper: records two timestamped entries around sub_14110b970, then tail-calls sub_140bf9980(a2, a3, a3, 0).
struct Opaque_14110b9d0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_14110b9d0(long long a1, Opaque_14110b9d0_a2* lpCriticalSection /* src: GUESS (medium) */, Struct_1410db0c0* jobIn /* src: GUESS (medium) */) {
    Struct_14110b9d0_tls* tls = (Struct_14110b9d0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_14110b9d0_cur* cur = (Struct_14110b9d0_cur*)tls->streamCursor;
    if ((unsigned long long)cur < tls->streamEnd) {
        cur->timerName = str_TtSplitIsle;
        unsigned long long t = __rdtsc();
        cur->timeStamp = t;
        tls->streamCursor = (unsigned long long)&cur->nextCommand;
    }
    Struct_14110b9d0_q* q = (Struct_14110b9d0_q*)jobIn->taskHeader;
    char* r = (char*)&q->splitInput;
    void* p = jobIn->island;
    hkCpuSplitSimulationIslandJobImpl(p, r);
    tls = (Struct_14110b9d0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    cur = (Struct_14110b9d0_cur*)tls->streamCursor;
    if ((unsigned long long)cur < tls->streamEnd) {
        cur->timerName = str_Et;
        unsigned long long t = __rdtsc();
        cur->timeStamp = t;
        tls->streamCursor = (unsigned long long)&cur->nextCommand;
    }
    return hkJobQueue_finishJobAndGetNextJob(lpCriticalSection, jobIn, jobIn, 0);
}
