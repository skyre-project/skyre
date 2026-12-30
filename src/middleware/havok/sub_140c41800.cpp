// name: hkbCpuBehaviorJob::processUpdateCharacterJob  // src: LE_MAP (?processUpdateCharacterJob@hkbCpuBehaviorJob@@SA?AW4JobStatus@hkJobQueue@@AAV3@AAUJobQueueEntry@3@@Z, matched by unique string "LtprocessUpdateCharacterJob")
#include "types/hkJobQueue.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c41800_c8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c41800_c8 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c41800_c8) == 0x18, "Struct_140c41800_c8 layout");
}

namespace {
// Struct_140c41800_c9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c41800_c9 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    char* unk10;                        // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c41800_c9) == 0x20, "Struct_140c41800_c9 layout");
}

namespace {
// Struct_140c41800_cu: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c41800_cu {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c41800_cu) == 0x18, "Struct_140c41800_cu layout");
}

namespace {
// Struct_140c41800_r8v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c41800_r8v {
    unsigned char _pad_0[0x78];
    void* unk78;  // 78
};
static_assert(sizeof(Struct_140c41800_r8v) == 0x80, "Struct_140c41800_r8v layout");
}

namespace {
// Struct_140c41800_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c41800_a2 {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    void* unk28;                        // 28
    float unk30;                        // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140c41800_a2) == 0x38, "Struct_140c41800_a2 layout");
}

namespace {
// Struct_140c41800_t: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c41800_t {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140c41800_t) == 0x20, "Struct_140c41800_t layout");
}

namespace {
// Struct_140c41800_u: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c41800_u {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140c41800_u) == 0x20, "Struct_140c41800_u layout");
}

namespace {
// Struct_140c41800_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c41800_v9 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140c41800_v9) == 0x20, "Struct_140c41800_v9 layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" void hkbWorld_updateCharacter(float f, void* rdx, void* r8, void* r9);  // 140adae70
extern "C" unsigned int hkJobQueue_finishJobAndGetNextJob(void* a, void* b, void* c, int d);  // 140bf9980

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140c41800(hkJobQueue* jobQueue /* src: FO4_PDB */ /* name src: FO4_PDB */, Struct_140c41800_a2* nextJobOut /* name src: FO4_PDB */) {
    Struct_140c41800_v9* timerTls = (Struct_140c41800_v9*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c41800_c9* c9 = (Struct_140c41800_c9*)timerTls->unk08;
    if ((char*)c9 < (char*)timerTls->unk18) {
        c9->unk00 = "LtprocessUpdateCharacterJob";
        c9->unk10 = "StupdateCharacter";
        c9->unk08 = __rdtsc();
        timerTls->unk08 = &c9->unk18;
    }
    Struct_140c41800_r8v* r8v = (Struct_140c41800_r8v*)nextJobOut->unk20;
    hkbWorld_updateCharacter(nextJobOut->unk30, nextJobOut->unk28, r8v,
                             r8v->unk78);

    Struct_140c41800_t* t = (Struct_140c41800_t*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c41800_c8* c8 = (Struct_140c41800_c8*)t->unk08;
    if ((char*)c8 < (char*)t->unk18) {
        c8->unk00 = "StfinishJobAndGetNextJob";
        c8->unk08 = __rdtsc();
        t->unk08 = &c8->unk10;
    }
    unsigned int r = hkJobQueue_finishJobAndGetNextJob(jobQueue, nextJobOut, nextJobOut, 0);

    Struct_140c41800_u* u = (Struct_140c41800_u*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c41800_cu* cu = (Struct_140c41800_cu*)u->unk08;
    if ((char*)cu < (char*)u->unk18) {
        cu->unk00 = "lt";
        cu->unk08 = __rdtsc();
        u->unk08 = &cu->unk10;
    }
    return r;
}
