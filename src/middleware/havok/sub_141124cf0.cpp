// name: hkCpuPairGetClosestPointsJob  // src: LE_MAP (?hkCpuPairGetClosestPointsJob@@YA?AW4JobStatus@hkJobQueue@@AAV2@AAUJobQueueEntry@2@@Z, matched by unique string "TtCollQueryPairGetClosestPoints")
// Profiler scope around sub_141124db0, then tail-call sub_140bf9980 (TtCollQueryPairGetClosestPoints).
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141124cf0_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141124cf0_c {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141124cf0_c) == 0x18, "Struct_141124cf0_c layout");
}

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

namespace {
// Struct_141124cf0_v: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141124cf0_v {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141124cf0_v) == 0x20, "Struct_141124cf0_v layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_141a985f0[];
extern "C" char DAT_1419c09c0[];
extern "C" void hkCpuPairGetClosestPointsImplementation(void* a, void* b, void* c, unsigned int d);  // 141124db0
extern "C" long long hkJobQueue_finishJobAndGetNextJob(void* a, void* b, void* c, unsigned int d);  // 140bf9980

struct Opaque_141124cf0_lpCriticalSection;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_141124cf0(Opaque_141124cf0_lpCriticalSection* lpCriticalSection, Struct_141124cf0_a2* closestJob /* src: GUESS (medium) */) {
    Struct_141124cf0_v* v = (Struct_141124cf0_v*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_141124cf0_c* c = (Struct_141124cf0_c*)v->streamCursor;
    if ((unsigned long long)c < v->streamEnd) {
        c->timerName = str_TtCollQueryPairGetClosestPoints;
        c->timeStamp = __rdtsc();
        v->streamCursor = (unsigned long long)&c->nextCommand;
    }
    hkCpuPairGetClosestPointsImplementation(closestJob, closestJob->unk20, closestJob->unk38,
                                            closestJob->unk40);
    v = (Struct_141124cf0_v*)TlsGetValue(hkMonitorStream_m_instance);
    c = (Struct_141124cf0_c*)v->streamCursor;
    if ((unsigned long long)c < v->streamEnd) {
        c->timerName = str_Et;
        c->timeStamp = __rdtsc();
        v->streamCursor = (unsigned long long)&c->nextCommand;
    }
    return hkJobQueue_finishJobAndGetNextJob(lpCriticalSection, closestJob, closestJob, 0);
}
