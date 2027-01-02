// name: hkCpuPairGetClosestPointsJob  // src: LE_MAP (?hkCpuPairGetClosestPointsJob@@YA?AW4JobStatus@hkJobQueue@@AAV2@AAUJobQueueEntry@2@@Z, matched by unique string "TtCollQueryPairGetClosestPoints")
// Profiler scope around sub_141124db0, then tail-call sub_140bf9980 (TtCollQueryPairGetClosestPoints).
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/hkMonitorStream.h"
#include "types/hkJobQueue.h"
#include "types/hkMonitorStream__TimerCommand.h"

namespace {
// Struct_141124cf0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141124cf0_a2 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
    unsigned char _pad_28[0x10];
    void* unk38;                        // 38
    unsigned int unk40;                 // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_141124cf0_a2) == 0x48, "Struct_141124cf0_a2 layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_141a985f0[];
extern "C" char DAT_1419c09c0[];
extern "C" void hkCpuPairGetClosestPointsImplementation(void* a, void* b, void* c, unsigned int d);  // 141124db0
extern "C" long long hkJobQueue_finishJobAndGetNextJob(void* a, void* b, void* c, unsigned int d);  // 140bf9980

extern "C" long long sub_141124cf0(hkJobQueue* lpCriticalSection, Struct_141124cf0_a2* closestJob /* src: GUESS (medium) */) {
    hkMonitorStream* v = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* c = (hkMonitorStream__TimerCommand*)v->end;
    if ((unsigned long long)c < ((unsigned long long)v->capacityMinusPadding)) {
        c->name = str_TtCollQueryPairGetClosestPoints;
        c->timeStamp = __rdtsc();
        v->end = (char *)(unsigned long long)&c->next;
    }
    hkCpuPairGetClosestPointsImplementation(closestJob, closestJob->unk20, closestJob->unk38,
                                            closestJob->unk40);
    v = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    c = (hkMonitorStream__TimerCommand*)v->end;
    if ((unsigned long long)c < ((unsigned long long)v->capacityMinusPadding)) {
        c->name = str_Et;
        c->timeStamp = __rdtsc();
        v->end = (char *)(unsigned long long)&c->next;
    }
    return hkJobQueue_finishJobAndGetNextJob(lpCriticalSection, closestJob, closestJob, 0);
}
