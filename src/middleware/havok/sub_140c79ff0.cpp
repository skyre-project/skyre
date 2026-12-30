// name: hkpBoxBoxAgent::staticGetPenetrations  // src: HAVOK_SDK (declared in hkpBoxBoxAgent.h; tells the collector when the boxes overlap)
// sub_140c79ff0: hkpBoxBoxAgent::staticGetPenetrations. TLS trace-record bracketed vector update; calls sub_140c91a20 and falls back to a4 vtable slot 1 when it returns 0.
#include "types/hkpCdBodyPairCollector.h"
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c79ff0_a2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c79ff0_a2 {
    unsigned char _pad_0[0x20];
    unsigned char convexRadius[0x10];          // 20  src: GUESS (medium)
    unsigned char halfExtents[0x8];           // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140c79ff0_a1: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c79ff0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char convexRadius[0x10];          // 20  src: GUESS (medium)
    unsigned char halfExtents[0x8];           // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140c79ff0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c79ff0_a3 {
    unsigned char _pad_0[0x10];
    float tolerance;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c79ff0_a3) == 0x14, "Struct_140c79ff0_a3 layout");
}

namespace {
// Struct_140c79ff0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c79ff0_cur {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c79ff0_cur) == 0x18, "Struct_140c79ff0_cur layout");
}

namespace {
// Struct_140c79ff0_cur2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c79ff0_cur2 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c79ff0_cur2) == 0x18, "Struct_140c79ff0_cur2 layout");
}

namespace {
// Struct_140c79ff0_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c79ff0_tls {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c79ff0_tls) == 0x20, "Struct_140c79ff0_tls layout");
}

namespace {
// Struct_140c79ff0_tls2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c79ff0_tls2 {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c79ff0_tls2) == 0x20, "Struct_140c79ff0_tls2 layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a8e0;

extern "C" char DAT_1419c09c0[];
extern "C" float DAT_141b5bdd0;
extern "C" void hkTransform_setMulInverseMul_a4460(__m128* out, const __m128* A, const __m128* B);  // 140aa4460
extern "C" int hkpBoxBoxCollisionDetection_checkIntersection_91a20(void* ctx, void* v);  // 140c91a20

namespace {
struct Ctx {
    void* a[2];
    __m128 z;
    long long v27;
    __m128* v28;
    __m128* v29;
    __m128 v30, v31, v32, v33, v34, v35;
};
struct Tail {
    __m128 v36[3];
    int v37;
    int v38;
    __m128 v39;
    __m128 v40;
};
// retail: ONE stack object at rsp+0x60 (`lea rcx,[rsp+0x60]`, `lea rdx,[rbp]` = rsp+0x100 = the object + 0xa0),
// 0x150 bytes up to the xmm saves at rsp+0x1b0. sub_140c91a20 reads the tail through rcx (+0xa0..+0x100) and uses
// +0x100..+0x150 as scratch -- as two locals the callee wrote 0xb0 bytes of vectors over the frame above `c`
// (saved registers, return address: the "return into float garbage" crash under hkpWorld::getPenetrations).
struct BoxBoxCtx {
    Ctx c;
    Tail t;
    char scratch[0x50];
};
static_assert(sizeof(Ctx) == 0xa0, "tail at +0xa0");
static_assert(sizeof(Tail) == 0x60, "scratch at +0x100");
static_assert(sizeof(BoxBoxCtx) == 0x150, "retail box-box context");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c79ff0(__m128** boxA /* src: GUESS (medium) */, __m128** boxB /* src: GUESS (medium) */, Struct_140c79ff0_a3* settings /* src: GUESS (medium) */, hkpCdBodyPairCollector* pairCollector /* src: GUESS (medium) */) {
    Struct_140c79ff0_tls* tls = (Struct_140c79ff0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c79ff0_cur* cur = (Struct_140c79ff0_cur*)tls->streamCursor;
    if ((unsigned long long)cur < tls->streamEnd) {
        cur->timerName = "TtBoxBox";
        unsigned long long t = __rdtsc();
        cur->timeStamp = t;
        tls->streamCursor = (unsigned long long)&cur->nextCommand;
    }

    __m128 s2 = _mm_load_ss((float*)&((Struct_140c79ff0_a2*)(*boxB))->convexRadius[0]);
    __m128 extentB = _mm_add_ps(_mm_shuffle_ps(s2, s2, 0), *(__m128*)&((Struct_140c79ff0_a2*)(*boxB))->halfExtents[0]);
    __m128 s1 = _mm_load_ss((float*)&((Struct_140c79ff0_a1*)(*boxA))->convexRadius[0]);
    __m128 extentA = _mm_add_ps(_mm_shuffle_ps(s1, s1, 0), *(__m128*)&((Struct_140c79ff0_a1*)(*boxA))->halfExtents[0]);

    __m128 out[4];
    hkTransform_setMulInverseMul_a4460(out, boxA[2], boxB[2]);

    float fz = settings->tolerance;
    __m128 tolVec = _mm_set_ss(fz);

    BoxBoxCtx bb;
    Ctx& c = bb.c;
    Tail& t = bb.t;
    c.z = _mm_setzero_ps();
    c.v27 = 0;
    t.v38 = 0x3C23D70A;
    t.v37 = *(int*)&fz;
    t.v36[0] = _mm_shuffle_ps(tolVec, tolVec, 0);
    c.v30 = out[0];
    c.v31 = out[1];
    c.v33 = out[3];
    t.v39 = out[3];
    c.v28 = boxA[2];
    t.v36[1] = _mm_add_ps(t.v36[0], extentA);
    __m128 lowPair = _mm_unpacklo_ps(out[0], out[1]);
    t.v36[2] = _mm_add_ps(t.v36[0], extentB);
    __m128 packedCols = _mm_movelh_ps(lowPair, out[2]);
    c.a[0] = boxA;
    c.a[1] = boxB;
    c.v29 = boxB[2];
    c.v32 = out[2];
    c.v34 = extentA;
    c.v35 = extentB;
    t.v40 = _mm_add_ps(
        _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(_mm_movehl_ps(packedCols, lowPair), out[2], 0xD4), _mm_shuffle_ps(out[3], out[3], 0x55)),
            _mm_mul_ps(_mm_shuffle_ps(out[3], out[3], 0), packedCols)),
        _mm_mul_ps(_mm_shuffle_ps(c.v33, c.v33, 0xAA), _mm_shuffle_ps(_mm_unpackhi_ps(out[0], out[1]), out[2], 0xE4)));

    if (!hkpBoxBoxCollisionDetection_checkIntersection_91a20(&c, &t))
        pairCollector->addCdBodyPair((hkpCdBody*)boxA, (hkpCdBody*)boxB);

    Struct_140c79ff0_tls2* tls2 = (Struct_140c79ff0_tls2*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c79ff0_cur2* cur2 = (Struct_140c79ff0_cur2*)tls2->streamCursor;
    if ((unsigned long long)cur2 < tls2->streamEnd) {
        cur2->timerName = str_Et;
        unsigned long long t2 = __rdtsc();
        cur2->timeStamp = t2;
        tls2->streamCursor = (unsigned long long)&cur2->nextCommand;
    }
    return tls2;
}
