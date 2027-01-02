// name: hkCpuSolveExportResultsJob  // src: HAVOK_SDK (similar code, object vote 0.915; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkJobQueue::JobStatus hkCpuSolveExportResultsJob(hkpMtThreadStructure &,hkJobQueue &,hkJobQueue::JobQueueEntry &))
#include "types/Struct_1410db0c0.h"
#include "types/hkJobQueue.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/Struct_14110afd0.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14110b740_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110b740_cur {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* subTimerName;                        // 10  src: GUESS (medium)
    unsigned char nextCommand[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14110b740_cur) == 0x20, "Struct_14110b740_cur layout");
}

extern "C" long long hkJobQueue_finishJobAndGetNextJob(void* a, void* b, void* c, unsigned);  // 140bf9980
extern "C" void hkExportImpulsesAndRhs_Thunk();  // 140c263a0
extern "C" unsigned long DAT_14325a8e0;
extern "C" char str_1419f5970[];
extern "C" char DAT_141a980f8[];
extern "C" char str_1419ba240[];

// Trace-record append around sub_140c263a0 and tail-call to sub_140bf9980.
extern "C" long long sub_14110b740(char* solverCtx /* src: GUESS (medium) */, hkJobQueue* lpCriticalSection /* src: GUESS (medium) */, Struct_1410db0c0* jobIn /* src: GUESS (medium) */) {
    hkMonitorStream* v = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_14110b740_cur* cur = (Struct_14110b740_cur*)v->end;
    if ((unsigned long long)cur < ((unsigned long long)v->capacityMinusPadding)) {
        cur->timerName = str_LtIntegrate;
        cur->subTimerName = str_StSolverExport;
        cur->timeStamp = __rdtsc();
        v->end = (char *)(unsigned long long)&cur->nextCommand;
    }
    Struct_14110afd0* p = (Struct_14110afd0*)jobIn->unk30;
    ((void (*)(void*, void*, void*, void*))hkExportImpulsesAndRhs_Thunk)(
        *(char**)solverCtx + 0x2c0, p->unk20, p->unk18, p->unk10);
    hkMonitorStream* w = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* c2 = (hkMonitorStream__TimerCommand*)w->end;
    if ((unsigned long long)c2 < ((unsigned long long)w->capacityMinusPadding)) {
        c2->name = (const char *)str_lt;
        c2->timeStamp = __rdtsc();
        w->end = (char *)(unsigned long long)&c2->next;
    }
    return hkJobQueue_finishJobAndGetNextJob(lpCriticalSection, jobIn, jobIn, 0);
}
