// name: hkpSingleThreadedJobsOnIsland::cpuFireJacobianSetupCallbackJob  // src: LE_MAP (?cpuFireJacobianSetupCallbackJob@hkpSingleThreadedJobsOnIsland@@SA?AW4JobStatus@hkJobQueue@@AAUhkpMtThreadStructure@@AAV3@AAUJobQueueEntry@3@@Z, matched by unique string "StConstraintCallbacks")
// Integrates constraint callbacks via TLS-tagged scratch buffers, then tail-calls sub_140bf9980.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/Struct_1410db0c0.h"
#include "types/Struct_14110a1b0.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14110ac40_v19_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14110ac40_v19_b {
    unsigned char _pad_0[0xF8];
    unsigned int unkF8;  // F8
};
}

namespace {
// Struct_14110ac40_v19_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14110ac40_v19_c {
    unsigned char _pad_0[0xF8];
    unsigned int unkF8;  // F8
};
}

namespace {
// Struct_14110ac40_unkA8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14110ac40_unkA8 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}

namespace {
// Struct_14110ac40_v19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110ac40_v19 {
    unsigned char _pad_0[0x22];
    unsigned char unk22[0x6];  // 22  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14110ac40_v19) == 0x28, "Struct_14110ac40_v19 layout");
}

namespace {
// Struct_14110ac40_v22: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110ac40_v22 {
    unsigned char _pad_0[0x10];
    unsigned short unk10;  // 10
};
static_assert(sizeof(Struct_14110ac40_v22) == 0x12, "Struct_14110ac40_v22 layout");
}

namespace {
// Struct_14110ac40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14110ac40_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14110ac40_a1) == 0x18, "Struct_14110ac40_a1 layout");
}

namespace {
// Struct_14110ac40_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110ac40_Value {
    unsigned char _pad_0[0x8];
    unsigned long long startTime;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_14110ac40_Value) == 0x20, "Struct_14110ac40_Value layout");
}

namespace {
// Struct_14110ac40_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110ac40_p {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14110ac40_p) == 0x18, "Struct_14110ac40_p layout");
}

namespace {
// Struct_14110ac40_p2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110ac40_p2 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14110ac40_p2) == 0x10, "Struct_14110ac40_p2 layout");
}

namespace {
// Struct_14110ac40_t_unk28: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14110ac40_t::unk28; class not known)
struct Struct_14110ac40_t_unk28 {
    unsigned char _pad_0[0x30];
    unsigned long long unk30;  // 30
};
static_assert(sizeof(Struct_14110ac40_t_unk28) == 0x38, "Struct_14110ac40_t_unk28 layout");
}

namespace {
// Struct_14110ac40_t_unk30: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14110ac40_t::unk30; class not known)
struct Struct_14110ac40_t_unk30 {
    unsigned char _pad_0[0x30];
    unsigned long long unk30;  // 30
};
static_assert(sizeof(Struct_14110ac40_t_unk30) == 0x38, "Struct_14110ac40_t_unk30 layout");
}

namespace {
// Struct_14110ac40_t: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110ac40_t {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    void* endRec;                        // 20  src: GUESS (low)
    Struct_14110ac40_t_unk28* unk28;    // 28
    Struct_14110ac40_t_unk30* unk30;    // 30
};
static_assert(sizeof(Struct_14110ac40_t) == 0x38, "Struct_14110ac40_t layout");
}

namespace {
// Struct_14110ac40_v20: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110ac40_v20 {
    unsigned short unk00;  // 00
    unsigned char _pad_2[0x16];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_14110ac40_v20) == 0x20, "Struct_14110ac40_v20 layout");
}

namespace {
// Struct_14110ac40_v23: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110ac40_v23 {
    void* endRec;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x20];
    unsigned short unk28;  // 28
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_14110ac40_v23) == 0x30, "Struct_14110ac40_v23 layout");
}

namespace {
// Struct_14110ac40_v27: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110ac40_v27 {
    unsigned char _pad_0[0x8];
    unsigned long long stopTime;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_14110ac40_v27) == 0x20, "Struct_14110ac40_v27 layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int hkJobQueue_finishJobAndGetNextJob(void*, void*, void*, int);  // 140bf9980
extern "C" __int64 hkSimpleContactConstraintData_fireCallbacks(void*, void*, void*, int);  // 140b8d310
extern "C" unsigned long DAT_14325a8e0;
extern "C" unsigned long DAT_14325a844;
extern "C" char str_1419f5970[];
extern "C" char DAT_141a980a8[];
extern "C" char str_1419ba240[];

struct Opaque_14110ac40_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __int64 sub_14110ac40(Struct_14110ac40_a1* a1, Opaque_14110ac40_a2* lpCriticalSection /* src: GUESS (medium) */, Struct_1410db0c0* jobIn /* src: GUESS (low) */) {
    Struct_14110a1b0* o = (Struct_14110a1b0*)jobIn->unk20;
    __m128i loc[10];
    for (int k = 0; k < 10; k++)
        loc[k] = _mm_loadu_si128(&((__m128i*)(&a1->unk10))[k]);
    unsigned long long* q = (unsigned long long*)loc;

    if (o->unkB0 > 0) {
        Struct_14110ac40_Value* Value = (Struct_14110ac40_Value*)TlsGetValue(hkMonitorStream_m_instance);
        unsigned long long startTime = Value->startTime;
        if (startTime < Value->unk18) {
            Struct_14110ac40_p* p = (Struct_14110ac40_p*)startTime;
            p->unk00 = str_LtIntegrate;
            p->unk10 = str_StConstraintCallbacks;
            p->unk08 = __rdtsc();
            Value->startTime = startTime + 0x18;
        }
        int cnt = 0;
        if (o->unkB0 > 0) {
            long long off = 0;
            do {
                Struct_14110ac40_v19* conRec = (Struct_14110ac40_v19*)*(char***)((char*)o->unkA8 + off);
                Struct_14110ac40_t* t = (Struct_14110ac40_t*)((char**)conRec)[0];
                q[14] = (unsigned long long)((char**)conRec)[0];
                q[15] = (unsigned long long)((char**)conRec)[6];
                q[6] = o->unk40 + ((Struct_14110ac40_v19_b*)(((char**)conRec)[1]))->unkF8;
                q[7] = o->unk40 + ((Struct_14110ac40_v19_c*)(((char**)conRec)[2]))->unkF8;
                q[8] = t->unk28->unk30;
                q[9] = t->unk30->unk30;
                if ((*(unsigned char*)&conRec->unk22 & 9) != 0) {
                    Struct_14110ac40_v20* chainEnd = (Struct_14110ac40_v20*)((char**)conRec)[3];
                    char* ii = (char*)t->endRec;
                    for (; chainEnd->unk00 >= 0x1A; chainEnd = (Struct_14110ac40_v20*)chainEnd->unk18);
                    hkSimpleContactConstraintData_fireCallbacks(t->unk18, loc, chainEnd, 2);
                    Struct_14110ac40_v22* endRec = (Struct_14110ac40_v22*)t->endRec;
                    if (ii != (char*)endRec) {
                        Struct_14110ac40_v23* slotRec = (Struct_14110ac40_v23*)((Struct_14110ac40_unkA8*)((char*)o->unkA8 + off))->unk08;
                        slotRec->endRec = endRec;
                        slotRec->unk28 = endRec->unk10;
                    }
                }
                if ((*(unsigned char*)&conRec->unk22 & 4) != 0) {
                    char* obj = (char*)t->unk18;
                    (*(void (**)(void*, void*, void*))(*(char**)obj + 0x88))(obj, loc, Value);
                }
                ++cnt;
                off += 0x10;
            } while (cnt < o->unkB0);
        }
        int countSnap = o->unkB0;
        char* arrBase = (char*)o->unkA8;
        hkMemoryRouter* routerRef = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* h = routerRef->heap;
        h->blockFree(arrBase, 0x10 * countSnap);
        o->unkA8 = 0;
        o->unkB0 = 0;
        Struct_14110ac40_v27* stopRec = (Struct_14110ac40_v27*)TlsGetValue(hkMonitorStream_m_instance);
        unsigned long long stopTime = stopRec->stopTime;
        if (stopTime < stopRec->unk18) {
            Struct_14110ac40_p2* markRec = (Struct_14110ac40_p2*)stopTime;
            markRec->unk00 = str_lt;
            markRec->unk08 = __rdtsc();
            stopRec->stopTime = stopTime + 0x10;
        }
    }
    return hkJobQueue_finishJobAndGetNextJob(lpCriticalSection, jobIn, jobIn, 0);
}
