// name: hkCpuPairLinearCastJob  // src: LE_MAP (?hkCpuPairLinearCastJob@@YA?AW4JobStatus@hkJobQueue@@AAV2@AAUJobQueueEntry@2@@Z, matched by unique string "TtCollQueryPairLinearCast")
// sub_141125670: TtCollQueryPairLinearCast profiler scope; records TLS timestamps around sub_141125730 then tail-calls sub_140bf9980.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/hkMonitorStream.h"
#include "types/hkJobQueue.h"
#include "types/hkMonitorStream__TimerCommand.h"

namespace {
// Struct_141125670_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141125670_a2 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
    unsigned char _pad_28[0x20];
    void* unk48;                        // 48
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_141125670_a2) == 0x58, "Struct_141125670_a2 layout");
}

extern "C" unsigned int hkJobQueue_finishJobAndGetNextJob(void*, void*, void*, unsigned int);  // 140bf9980
extern "C" void hkCpuPairLinearCastImplementation(void*, void*, void*, unsigned int);  // 141125730
extern "C" unsigned long DAT_14325a8e0;
extern "C" char str_141a986f0[];
extern "C" char DAT_1419c09c0[];

extern "C" unsigned int sub_141125670(hkJobQueue* lpCriticalSection, Struct_141125670_a2* pairJob /* src: GUESS (medium) */) {
    hkMonitorStream* tv = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* c = (hkMonitorStream__TimerCommand*)tv->end;
    if ((unsigned long long)c < ((unsigned long long)tv->capacityMinusPadding)) {
        c->name = (const char *)str_TtCollQueryPairLinearCast;
        c->timeStamp = __rdtsc();
        tv->end = (char *)(unsigned long long)&c->next;
    }
    hkCpuPairLinearCastImplementation(pairJob, pairJob->unk20, pairJob->unk48, pairJob->unk50);
    tv = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    c = (hkMonitorStream__TimerCommand*)tv->end;
    if ((unsigned long long)c < ((unsigned long long)tv->capacityMinusPadding)) {
        c->name = (const char *)str_Et;
        c->timeStamp = __rdtsc();
        tv->end = (char *)(unsigned long long)&c->next;
    }
    return hkJobQueue_finishJobAndGetNextJob(lpCriticalSection, pairJob, pairJob, 0);
}
