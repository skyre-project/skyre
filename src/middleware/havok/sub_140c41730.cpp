// name: hkbCpuBehaviorJob::processGenerateBehaviorGraphJobHelper  // src: LE_MAP (?processGenerateBehaviorGraphJobHelper@hkbCpuBehaviorJob@@SAXAAVhkJobQueue@@ABVhkbGenerateBehaviorGraphJob@@@Z, matched by unique string "LtprocessGenerateBehaviorGraphJob")
// sub_140c41730: TLS-buffered profiler begin/job-submit/end record for behavior-graph generate.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c41730_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c41730_a2 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140c41730_a2) == 0x18, "Struct_140c41730_a2 layout");
}

namespace {
// Struct_140c41730_b: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c41730_b {
    unsigned char _pad_0[0x40];
    void* unk40;                        // 40
    void* unk48;                        // 48
    void* unk50;                        // 50
    unsigned char _pad_58[0x18];
    float unk70;  // 70
    unsigned char _pad_74[0x6];
    unsigned char unk7A;  // 7A
    unsigned char _pad_7B[0x5];
};
static_assert(sizeof(Struct_140c41730_b) == 0x80, "Struct_140c41730_b layout");
}

namespace {
// Struct_140c41730_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c41730_cur {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140c41730_cur) == 0x18, "Struct_140c41730_cur layout");
}

namespace {
// Struct_140c41730_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c41730_r {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140c41730_r) == 0x20, "Struct_140c41730_r layout");
}

extern "C" void hkbBehaviorGraph_generate(void*, void*, void*, unsigned char, float, unsigned char);  // 140acd1d0
extern "C" unsigned long DAT_14325a8e0;

extern "C" void sub_140c41730(void* a1, Struct_140c41730_a2* job /* src: GUESS (medium) */) {
    Struct_140c41730_r* r = (Struct_140c41730_r*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c41730_cur* cur = (Struct_140c41730_cur*)r->unk08;
    if ((unsigned long long)cur < r->unk18) {
        cur->unk00 = "LtprocessGenerateBehaviorGraphJob";
        cur->unk10 = "Stgenerate";
        cur->unk08 = __rdtsc();
        r->unk08 = (unsigned long long)cur + 0x18;
    }
    Struct_140c41730_b* b = (Struct_140c41730_b*)job->unk10;
    hkbBehaviorGraph_generate(b->unk40, b->unk48, b->unk50,
                              b->unk7A, b->unk70, 0);
    r = (Struct_140c41730_r*)TlsGetValue(hkMonitorStream_m_instance);
    cur = (Struct_140c41730_cur*)r->unk08;
    if ((unsigned long long)cur < r->unk18) {
        cur->unk00 = "lt";
        cur->unk08 = __rdtsc();
        r->unk08 = (unsigned long long)&cur->unk10;
    }
}
