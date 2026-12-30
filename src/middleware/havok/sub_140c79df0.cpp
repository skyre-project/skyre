// name: hkpBoxBoxAgent::staticGetPenetrations  // src: LE_MAP (?staticGetPenetrations@hkpBoxBoxAgent@@SAXABVhkpCdBody@@0ABUhkpCollisionInput@@AAVhkpCdBodyPairCollector@@@Z, grow rv6 G3)
// sub_140c79df0: hkpBoxBoxAgent::staticGetClosestPoints
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c79df0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c79df0_a3 {
    unsigned char _pad_0[0x10];
    float tolerance;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c79df0_a3) == 0x14, "Struct_140c79df0_a3 layout");
}

namespace {
// Struct_140c79df0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c79df0_cur {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c79df0_cur) == 0x18, "Struct_140c79df0_cur layout");
}

namespace {
// Struct_140c79df0_curEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c79df0_curEnd {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c79df0_curEnd) == 0x18, "Struct_140c79df0_curEnd layout");
}

namespace {
// Struct_140c79df0_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c79df0_tls {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c79df0_tls) == 0x20, "Struct_140c79df0_tls layout");
}

namespace {
// Struct_140c79df0_tlsEnd: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c79df0_tlsEnd {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c79df0_tlsEnd) == 0x20, "Struct_140c79df0_tlsEnd layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" float DAT_141b5bdd0;
extern "C" char str_141a19ac0[];
extern "C" char DAT_1419c09c0[];

extern "C" void hkTransform_setMulInverseMul_a4460(__m128* out, const __m128* A, const __m128* B);  // 140aa4460
extern "C" void hkpBoxBoxCollisionDetection_calcClosestPoint(void* ctx, char* hasHit, void* outPt);  // 140c92130

namespace {
struct BoxBoxCtx {
    void* bodyA;
    void* bodyB;
    __m128 pad10;
    uint64_t zero20;
    const __m128* xfA;
    const __m128* xfB;
    __m128 relXf[4];
    __m128 radiusA;
    __m128 radiusB;
    __m128 tolVec;
    __m128 extTolA;
    __m128 extTolB;
    float tolerance;
    float eps;
    float padD8[2];
    __m128 padE0[2];
    char scratch[0x50];  // +0x100: sub_140c92130 writes up to +0x150 (retail frame: ctx rbp-0x40 .. xmm saves)
};
static_assert(sizeof(BoxBoxCtx) == 0x150, "retail box-box context");

struct ClosestPointOut {
    __m128 pos;
    __m128 normal;
};

struct CdPoint {
    __m128 pos;
    __m128 normal;
    __m128 unweldedNormal;
    void* bodyA;
    void* bodyB;
};
}  // namespace

extern "C" void sub_140c79df0(__m128** boxA /* src: GUESS (medium) */, __m128** boxB /* src: GUESS (medium) */, Struct_140c79df0_a3* settings /* src: GUESS (medium) */, void* collector /* src: GUESS (medium) */) {
    Struct_140c79df0_tls* tls = (Struct_140c79df0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c79df0_cur* cur = (Struct_140c79df0_cur*)tls->streamCursor;
    if ((uint64_t)cur < tls->streamEnd) {
        cur->timerName = str_TtBoxBox;
        uint64_t tsc = __rdtsc();
        cur->tsc = tsc;
        tls->streamCursor = (uint64_t)&cur->nextCommand;
    }

    const __m128* shapeB = boxB[0];
    const __m128* shapeA = boxA[0];
    __m128 rB = _mm_load_ss((const float*)&shapeB[2]);
    __m128 rA = _mm_load_ss((const float*)&shapeA[2]);
    __m128 extB = _mm_add_ps(_mm_shuffle_ps(rB, rB, 0), shapeB[3]);
    __m128 extA = _mm_add_ps(_mm_shuffle_ps(rA, rA, 0), shapeA[3]);

    __m128 relXf[4];
    hkTransform_setMulInverseMul_a4460(relXf, boxA[2], boxB[2]);

    float tol = *(const float*)&settings->tolerance;
    __m128 tolS = _mm_load_ss(&tol);
    __m128 tolV = _mm_shuffle_ps(tolS, tolS, 0);

    BoxBoxCtx ctx;
    ctx.pad10 = _mm_setzero_ps();
    ctx.relXf[0] = relXf[0];
    ctx.relXf[1] = relXf[1];
    ctx.relXf[2] = relXf[2];
    ctx.relXf[3] = relXf[3];
    ctx.eps = kFloat_0p01_copy3;
    ctx.tolVec = tolV;
    ctx.xfA = boxA[2];
    ctx.xfB = boxB[2];
    ctx.tolerance = tol;
    ctx.bodyA = boxA;
    ctx.extTolA = _mm_add_ps(tolV, extA);
    ctx.bodyB = boxB;
    ctx.zero20 = 0;
    ctx.radiusA = extA;
    ctx.radiusB = extB;
    ctx.extTolB = _mm_add_ps(tolV, extB);

    char hasHit;
    ClosestPointOut ptOut;
    hkpBoxBoxCollisionDetection_calcClosestPoint(&ctx, &hasHit, &ptOut);

    if (hasHit) {
        CdPoint cdPt;
        cdPt.pos = ptOut.pos;
        cdPt.normal = ptOut.normal;
        cdPt.unweldedNormal = ptOut.normal;
        cdPt.bodyA = boxA;
        cdPt.bodyB = boxB;
        (*(void (**)(void*, CdPoint*))(*(uintptr_t*)collector + 8))(collector, &cdPt);
    }

    Struct_140c79df0_tlsEnd* tlsEnd = (Struct_140c79df0_tlsEnd*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c79df0_curEnd* curEnd = (Struct_140c79df0_curEnd*)tlsEnd->streamCursor;
    if ((uint64_t)curEnd < tlsEnd->streamEnd) {
        curEnd->timerName = str_Et;
        uint64_t tsc = __rdtsc();
        curEnd->tsc = tsc;
        tlsEnd->streamCursor = (uint64_t)&curEnd->nextCommand;
    }
}
