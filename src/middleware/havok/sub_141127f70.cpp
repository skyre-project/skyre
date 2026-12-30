// name: hkCpuAutoRayBundleJob  // src: LE_MAP (?hkCpuAutoRayBundleJob@@YA?AW4JobStatus@hkJobQueue@@AAV2@AAUJobQueueEntry@2@@Z, matched by unique string "TtCpuAutoRayBundleJob")
// Profiler scope around sub_141161920/sub_141161ce0 (TtCpuAutoRayBundleJob), then tail-call sub_140bf9980.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141127f70_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141127f70_cur {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141127f70_cur) == 0x18, "Struct_141127f70_cur layout");
}

namespace {
// Struct_141127f70_cur2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141127f70_cur2 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141127f70_cur2) == 0x18, "Struct_141127f70_cur2 layout");
}

namespace {
// Struct_141127f70_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141127f70_a2 {
    unsigned char _pad_0[0x30];
    void* rayIndices;                        // 30  src: GUESS (low)
    int unk38;                          // 38
    int unk3C;                          // 3C
    void* unk40;                        // 40
    void* unk48;                        // 48
    int unk50;                          // 50
    float unk54;                        // 54
    float unk58;                        // 58
    unsigned char _pad_5C[0x4];
    void* unk60;                        // 60
    void* unk68;                        // 68
    int unk70;                          // 70
    unsigned char _pad_74[0x4];
    void* unk78;                        // 78
    int unk80;                          // 80
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_141127f70_a2) == 0x88, "Struct_141127f70_a2 layout");
}

namespace {
// Struct_141127f70_value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141127f70_value {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_141127f70_value) == 0x20, "Struct_141127f70_value layout");
}

namespace {
// Struct_141127f70_value2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141127f70_value2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_141127f70_value2) == 0x20, "Struct_141127f70_value2 layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" void hkpAutoRayBundle_buildBundlesFromIndices(void*, int, void*, void*, int, float, float, void*, void*, void*, void*, void*);  // 141161920
extern "C" void hkpAutoRayBundle_buildBundlesForOctant(int, void*, void*, int, float, float, void*, void*, void*, void*, void*);  // 141161ce0
extern "C" long long hkJobQueue_finishJobAndGetNextJob(void*, void*, void*, int);  // 140bf9980

struct Opaque_141127f70_p;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141127f70(Opaque_141127f70_p* p, Struct_141127f70_a2* bundleJob /* src: GUESS (medium) */) {
    Struct_141127f70_value* value = (Struct_141127f70_value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_141127f70_cur* cur = (Struct_141127f70_cur*)value->unk08;
    if ((unsigned long long)cur < value->unk18) {
        cur->unk00 = "TtCpuAutoRayBundleJob";
        unsigned long long t = __rdtsc();
        cur->unk08 = t;
        value->unk08 = (unsigned long long)&cur->unk10;
    }
    float x7 = bundleJob->unk58;
    float X = bundleJob->unk54;
    bundleJob->unk70 = 0;
    bundleJob->unk80 = 0;
    void* rayIndices = bundleJob->rayIndices;
    if (rayIndices)
        hkpAutoRayBundle_buildBundlesFromIndices(rayIndices, bundleJob->unk3C, bundleJob->unk40, bundleJob->unk48,
                                                 bundleJob->unk50, X, x7, bundleJob->unk60, bundleJob->unk68,
                                                 &bundleJob->unk70, bundleJob->unk78, &bundleJob->unk80);
    else
        hkpAutoRayBundle_buildBundlesForOctant(bundleJob->unk38, bundleJob->unk40, bundleJob->unk48,
                                               bundleJob->unk50, X, x7, bundleJob->unk60, bundleJob->unk68,
                                               &bundleJob->unk70, bundleJob->unk78, &bundleJob->unk80);
    Struct_141127f70_value2* value2 = (Struct_141127f70_value2*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_141127f70_cur2* cur2 = (Struct_141127f70_cur2*)value2->unk08;
    if ((unsigned long long)cur2 < value2->unk18) {
        cur2->unk00 = str_Et;
        unsigned long long t2 = __rdtsc();
        cur2->unk08 = t2;
        value2->unk08 = (unsigned long long)&cur2->unk10;
    }
    return hkJobQueue_finishJobAndGetNextJob(p, bundleJob, bundleJob, 0);
}
