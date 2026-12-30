// name: hkCpuSolveConstraintBatchJob  // src: HAVOK_SDK (between matched neighbours of the same object 0.781; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkJobQueue::JobStatus hkCpuSolveConstraintBatchJob(hkpMtThreadStructure &,hkJobQueue &,hkJobQueue::JobQueueEntry &))
// Profiling-trace wrapper: TLS trace records, zero-fill of scratch buffer, call sub_140c172f0, tail-call sub_140bf9980.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14110b520_c2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110b520_c2 {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14110b520_c2) == 0x18, "Struct_14110b520_c2 layout");
}

namespace {
// Struct_14110b520_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110b520_cur {
    char* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    char* unk10;                        // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14110b520_cur) == 0x20, "Struct_14110b520_cur layout");
}

namespace {
// Struct_14110b520_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110b520_obj {
    unsigned char _pad_0[0x3D8];
    int unk3D8;  // 3D8
};
static_assert(sizeof(Struct_14110b520_obj) == 0x3DC, "Struct_14110b520_obj layout");
}

namespace {
// Struct_14110b520_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110b520_a3 {
    unsigned char _pad_0[0x30];
    int unk30;                          // 30
    int unk34;                          // 34
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
    void* unk40;  // 40
};
static_assert(sizeof(Struct_14110b520_a3) == 0x48, "Struct_14110b520_a3 layout");
}

namespace {
// Struct_14110b520_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110b520_rec {
    unsigned char _pad_0[0x10];
    void* accumulators;                        // 10  src: GUESS (low)
    void* schemas;                        // 18  src: GUESS (low)
    void* rhsArr;                        // 20  src: GUESS (low)
    unsigned char _pad_28[0x4];
    unsigned int unk2C;  // 2C
};
static_assert(sizeof(Struct_14110b520_rec) == 0x30, "Struct_14110b520_rec layout");
}

namespace {
// Struct_14110b520_v: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110b520_v {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_14110b520_v) == 0x20, "Struct_14110b520_v layout");
}

namespace {
// Struct_14110b520_w: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110b520_w {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_14110b520_w) == 0x20, "Struct_14110b520_w layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" void hkSolveConstraintsByTheSteps(void*, int, int, void*, void*, void*);  // 140c172f0
extern "C" long long hkJobQueue_finishJobAndGetNextJob(void*, void*, void*, int);  // 140bf9980

struct Opaque_14110b520_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14110b520(void** solverCtx /* src: GUESS (medium) */, Opaque_14110b520_a2* lpCriticalSection /* src: GUESS (medium) */, Struct_14110b520_a3* jobIn /* src: GUESS (medium) */) {
    Struct_14110b520_v* v = (Struct_14110b520_v*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_14110b520_cur* cur = (Struct_14110b520_cur*)v->unk08;
    if ((unsigned long long)cur < v->unk18) {
        cur->unk00 = "LtIntegrate";
        cur->unk10 = "StSolve";
        cur->unk08 = __rdtsc();
        v->unk08 = (unsigned long long)&cur->unk18;
    }
    bool z = jobIn->unk30 == 0;
    Struct_14110b520_rec* rec = (Struct_14110b520_rec*)jobIn->unk40;
    void* accumulators = rec->accumulators;
    void* schemas = rec->schemas;
    char* rhsArr = (char*)rec->rhsArr;
    Struct_14110b520_obj* obj = (Struct_14110b520_obj*)*solverCtx;
    jobIn->unk34 = obj->unk3D8;
    if (z) {
        unsigned int n = ((rec->unk2C + 0xf) & 0xfffffff0u) >> 4;
        char* q = rhsArr;
        if (n) {
            do {
                unsigned long long zz[2] = {0, 0};
                *(__m128*)q = *(__m128*)zz;
                q += 0x10;
                --n;
            } while (n);
        }
    }
    hkSolveConstraintsByTheSteps((char*)*solverCtx + 0x2c0, jobIn->unk30, jobIn->unk38, schemas, accumulators, rhsArr);
    Struct_14110b520_w* w = (Struct_14110b520_w*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_14110b520_c2* c2 = (Struct_14110b520_c2*)w->unk08;
    if ((unsigned long long)c2 < w->unk18) {
        c2->unk00 = "lt";
        c2->unk08 = __rdtsc();
        w->unk08 = (unsigned long long)&c2->unk10;
    }
    return hkJobQueue_finishJobAndGetNextJob(lpCriticalSection, jobIn, jobIn, 0);
}
