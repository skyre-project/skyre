// name: hkbCpuBehaviorJob::processGenerateBehaviorGraphJobHelper  // src: LE_MAP (?processGenerateBehaviorGraphJobHelper@hkbCpuBehaviorJob@@SAXAAVhkJobQueue@@ABVhkbGenerateBehaviorGraphJob@@@Z, matched by unique string "LtprocessGenerateBehaviorGraphJob")
// sub_140c41730: TLS-buffered profiler begin/job-submit/end record for behavior-graph generate.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c41730_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c41730_a2 {
    unsigned char _pad_0[0x10];
    char* graphContext;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140c41730_a2) == 0x18, "Struct_140c41730_a2 layout");
}

namespace {
// Struct_140c41730_b: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c41730_b {
    unsigned char _pad_0[0x40];
    void* behaviorGraph;                        // 40  src: GUESS (medium)
    void* context;                        // 48  src: GUESS (low)
    void* generatorOutput;                        // 50  src: GUESS (low)
    unsigned char _pad_58[0x18];
    float timeStep;  // 70  src: GUESS (low)
    unsigned char _pad_74[0x6];
    unsigned char unk7A;  // 7A
    unsigned char _pad_7B[0x5];
};
static_assert(sizeof(Struct_140c41730_b) == 0x80, "Struct_140c41730_b layout");
}

namespace {
// Struct_140c41730_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c41730_cur {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* subTimerName;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c41730_cur) == 0x18, "Struct_140c41730_cur layout");
}

namespace {
// Struct_140c41730_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c41730_r {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c41730_r) == 0x20, "Struct_140c41730_r layout");
}

extern "C" void hkbBehaviorGraph_generate(void*, void*, void*, unsigned char, float, unsigned char);  // 140acd1d0
extern "C" unsigned long DAT_14325a8e0;

extern "C" void sub_140c41730(void* a1, Struct_140c41730_a2* job /* src: GUESS (medium) */) {
    Struct_140c41730_r* r = (Struct_140c41730_r*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c41730_cur* cur = (Struct_140c41730_cur*)r->streamCursor;
    if ((unsigned long long)cur < r->streamEnd) {
        cur->timerName = "LtprocessGenerateBehaviorGraphJob";
        cur->subTimerName = "Stgenerate";
        cur->timeStamp = __rdtsc();
        r->streamCursor = (unsigned long long)cur + 0x18;
    }
    Struct_140c41730_b* b = (Struct_140c41730_b*)job->graphContext;
    hkbBehaviorGraph_generate(b->behaviorGraph, b->context, b->generatorOutput,
                              b->unk7A, b->timeStep, 0);
    r = (Struct_140c41730_r*)TlsGetValue(hkMonitorStream_m_instance);
    cur = (Struct_140c41730_cur*)r->streamCursor;
    if ((unsigned long long)cur < r->streamEnd) {
        cur->timerName = "lt";
        cur->timeStamp = __rdtsc();
        r->streamCursor = (unsigned long long)&cur->subTimerName;
    }
}
