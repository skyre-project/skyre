// name: hkCpuSplitSimulationIslandJob  // src: HAVOK_SDK (called from a matched function 0.911, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkJobQueue::JobStatus hkCpuSplitSimulationIslandJob(hkpMtThreadStructure &,hkJobQueue &,hkJobQueue::JobQueueEntry &))
#include "types/Struct_1410db0c0.h"
#include "types/hkJobQueue.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14110b9d0_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110b9d0_q {
    unsigned char _pad_0[0x88];
    unsigned char splitInput[0x8];  // 88  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14110b9d0_q) == 0x90, "Struct_14110b9d0_q layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char str_141a98140[];
extern "C" char DAT_1419c09c0[];
extern "C" void hkCpuSplitSimulationIslandJobImpl(void*, void*);  // 14110b970
extern "C" long long hkJobQueue_finishJobAndGetNextJob(void*, void*, void*, int);  // 140bf9980

// TLS-logged wrapper: records two timestamped entries around sub_14110b970, then tail-calls sub_140bf9980(a2, a3, a3, 0).
extern "C" long long sub_14110b9d0(long long a1, hkJobQueue* lpCriticalSection /* src: GUESS (medium) */, Struct_1410db0c0* jobIn /* src: GUESS (medium) */) {
    hkMonitorStream* tls = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* cur = (hkMonitorStream__TimerCommand*)tls->end;
    if ((unsigned long long)cur < ((unsigned long long)tls->capacityMinusPadding)) {
        cur->name = str_TtSplitIsle;
        unsigned long long t = __rdtsc();
        cur->timeStamp = t;
        tls->end = (char *)(unsigned long long)&cur->next;
    }
    Struct_14110b9d0_q* q = (Struct_14110b9d0_q*)jobIn->taskHeader;
    char* r = (char*)&q->splitInput;
    void* p = jobIn->island;
    hkCpuSplitSimulationIslandJobImpl(p, r);
    tls = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    cur = (hkMonitorStream__TimerCommand*)tls->end;
    if ((unsigned long long)cur < ((unsigned long long)tls->capacityMinusPadding)) {
        cur->name = str_Et;
        unsigned long long t = __rdtsc();
        cur->timeStamp = t;
        tls->end = (char *)(unsigned long long)&cur->next;
    }
    return hkJobQueue_finishJobAndGetNextJob(lpCriticalSection, jobIn, jobIn, 0);
}
