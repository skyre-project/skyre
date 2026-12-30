// name: hkCpuSolveApplyGravityJob  // src: HAVOK_SDK (similar code, object vote 0.912; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkJobQueue::JobStatus hkCpuSolveApplyGravityJob(hkpMtThreadStructure &,hkJobQueue &,hkJobQueue::JobQueueEntry &))
// sub_14110b450: two TLS-guarded profiler-record writes around sub_140c16d70, then tail-calls sub_140bf9980.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14110b450_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110b450_a3 {
    unsigned char _pad_0[0x30];
    void* unk30;                        // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_14110b450_a3) == 0x40, "Struct_14110b450_a3 layout");
}

namespace {
// Struct_14110b450_c2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110b450_c2 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14110b450_c2) == 0x18, "Struct_14110b450_c2 layout");
}

namespace {
// Struct_14110b450_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110b450_cur {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14110b450_cur) == 0x20, "Struct_14110b450_cur layout");
}

namespace {
// Struct_14110b450_v: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110b450_v {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_14110b450_v) == 0x20, "Struct_14110b450_v layout");
}

namespace {
// Struct_14110b450_w: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110b450_w {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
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
    Struct_14110b450_cur* cur = (Struct_14110b450_cur*)v->unk08;
    if ((unsigned long long)cur < v->unk18) {
        cur->unk00 = str_LtIntegrate;
        cur->unk10 = str_StAppGrav;
        unsigned long long t = __rdtsc();
        cur->unk08 = t;
        v->unk08 = (unsigned long long)&cur->unk18;
    }
    hkSolveApplyGravityByTheSteps(*solverCtx + 0x2C0, jobIn->unk30, jobIn->unk38);
    Struct_14110b450_w* w = (Struct_14110b450_w*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_14110b450_c2* c2 = (Struct_14110b450_c2*)w->unk08;
    if ((unsigned long long)c2 < w->unk18) {
        c2->unk00 = str_lt;
        unsigned long long t2 = __rdtsc();
        c2->unk08 = t2;
        w->unk08 = (unsigned long long)&c2->unk10;
    }
    return hkJobQueue_finishJobAndGetNextJob(lpCriticalSection, jobIn, jobIn, 0);
}
