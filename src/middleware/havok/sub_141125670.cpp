// name: hkCpuPairLinearCastJob  // src: LE_MAP (?hkCpuPairLinearCastJob@@YA?AW4JobStatus@hkJobQueue@@AAV2@AAUJobQueueEntry@2@@Z, matched by unique string "TtCollQueryPairLinearCast")
// sub_141125670: TtCollQueryPairLinearCast profiler scope; records TLS timestamps around sub_141125730 then tail-calls sub_140bf9980.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141125670_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141125670_c {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141125670_c) == 0x18, "Struct_141125670_c layout");
}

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

namespace {
// Struct_141125670_tv: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141125670_tv {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141125670_tv) == 0x20, "Struct_141125670_tv layout");
}

extern "C" unsigned int hkJobQueue_finishJobAndGetNextJob(void*, void*, void*, unsigned int);  // 140bf9980
extern "C" void hkCpuPairLinearCastImplementation(void*, void*, void*, unsigned int);  // 141125730
extern "C" unsigned long DAT_14325a8e0;
extern "C" char str_141a986f0[];
extern "C" char DAT_1419c09c0[];

struct Opaque_141125670_lpCriticalSection;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" unsigned int sub_141125670(Opaque_141125670_lpCriticalSection* lpCriticalSection, Struct_141125670_a2* pairJob /* src: GUESS (medium) */) {
    Struct_141125670_tv* tv = (Struct_141125670_tv*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_141125670_c* c = (Struct_141125670_c*)tv->streamCursor;
    if ((unsigned long long)c < tv->streamEnd) {
        c->timerName = str_TtCollQueryPairLinearCast;
        c->timeStamp = __rdtsc();
        tv->streamCursor = (unsigned long long)&c->nextCommand;
    }
    hkCpuPairLinearCastImplementation(pairJob, pairJob->unk20, pairJob->unk48, pairJob->unk50);
    tv = (Struct_141125670_tv*)TlsGetValue(hkMonitorStream_m_instance);
    c = (Struct_141125670_c*)tv->streamCursor;
    if ((unsigned long long)c < tv->streamEnd) {
        c->timerName = str_Et;
        c->timeStamp = __rdtsc();
        tv->streamCursor = (unsigned long long)&c->nextCommand;
    }
    return hkJobQueue_finishJobAndGetNextJob(lpCriticalSection, pairJob, pairJob, 0);
}
