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
    unsigned long long unk08;  // 08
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
    void* unk20;                        // 20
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
    void* unk00;  // 00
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
    unsigned long long unk08;  // 08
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
extern "C" __int64 sub_14110ac40(Struct_14110ac40_a1* a1, Opaque_14110ac40_a2* lpCriticalSection /* src: GUESS (medium) */, Struct_1410db0c0* a3) {
    Struct_14110a1b0* o = (Struct_14110a1b0*)a3->unk20;
    __m128i loc[10];
    for (int k = 0; k < 10; k++)
        loc[k] = _mm_loadu_si128(&((__m128i*)(&a1->unk10))[k]);
    unsigned long long* q = (unsigned long long*)loc;

    if (o->unkB0 > 0) {
        Struct_14110ac40_Value* Value = (Struct_14110ac40_Value*)TlsGetValue(hkMonitorStream_m_instance);
        unsigned long long v15 = Value->unk08;
        if (v15 < Value->unk18) {
            Struct_14110ac40_p* p = (Struct_14110ac40_p*)v15;
            p->unk00 = str_LtIntegrate;
            p->unk10 = str_StConstraintCallbacks;
            p->unk08 = __rdtsc();
            Value->unk08 = v15 + 0x18;
        }
        int cnt = 0;
        if (o->unkB0 > 0) {
            long long off = 0;
            do {
                Struct_14110ac40_v19* v19 = (Struct_14110ac40_v19*)*(char***)((char*)o->unkA8 + off);
                Struct_14110ac40_t* t = (Struct_14110ac40_t*)((char**)v19)[0];
                q[14] = (unsigned long long)((char**)v19)[0];
                q[15] = (unsigned long long)((char**)v19)[6];
                q[6] = o->unk40 + ((Struct_14110ac40_v19_b*)(((char**)v19)[1]))->unkF8;
                q[7] = o->unk40 + ((Struct_14110ac40_v19_c*)(((char**)v19)[2]))->unkF8;
                q[8] = t->unk28->unk30;
                q[9] = t->unk30->unk30;
                if ((*(unsigned char*)&v19->unk22 & 9) != 0) {
                    Struct_14110ac40_v20* v20 = (Struct_14110ac40_v20*)((char**)v19)[3];
                    char* ii = (char*)t->unk20;
                    for (; v20->unk00 >= 0x1A; v20 = (Struct_14110ac40_v20*)v20->unk18);
                    hkSimpleContactConstraintData_fireCallbacks(t->unk18, loc, v20, 2);
                    Struct_14110ac40_v22* v22 = (Struct_14110ac40_v22*)t->unk20;
                    if (ii != (char*)v22) {
                        Struct_14110ac40_v23* v23 = (Struct_14110ac40_v23*)((Struct_14110ac40_unkA8*)((char*)o->unkA8 + off))->unk08;
                        v23->unk00 = v22;
                        v23->unk28 = v22->unk10;
                    }
                }
                if ((*(unsigned char*)&v19->unk22 & 4) != 0) {
                    char* obj = (char*)t->unk18;
                    (*(void (**)(void*, void*, void*))(*(char**)obj + 0x88))(obj, loc, Value);
                }
                ++cnt;
                off += 0x10;
            } while (cnt < o->unkB0);
        }
        int v24 = o->unkB0;
        char* v25 = (char*)o->unkA8;
        hkMemoryRouter* v26 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* h = v26->heap;
        h->blockFree(v25, 0x10 * v24);
        o->unkA8 = 0;
        o->unkB0 = 0;
        Struct_14110ac40_v27* v27 = (Struct_14110ac40_v27*)TlsGetValue(hkMonitorStream_m_instance);
        unsigned long long v28 = v27->unk08;
        if (v28 < v27->unk18) {
            Struct_14110ac40_p2* p2 = (Struct_14110ac40_p2*)v28;
            p2->unk00 = str_lt;
            p2->unk08 = __rdtsc();
            v27->unk08 = v28 + 0x10;
        }
    }
    return hkJobQueue_finishJobAndGetNextJob(lpCriticalSection, a3, a3, 0);
}
