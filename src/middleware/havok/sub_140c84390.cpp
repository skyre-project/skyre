// name: hkpCapsuleCapsuleAgent::getClosestPoints  // src: HAVOK_SDK (vtable slot 0x4 of hkpCapsuleCapsuleAgent, declared by hkpCollisionAgent: void getClosestPoints(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector))
// Matrix-transform two __m128 inputs, call sub_140c948d0, dispatch callback via a5 vtable; TLS trace stamps around.
#include "types/hkpCapsuleCapsuleAgent.h"
#include "types/hkpCollisionInput.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c84390_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c84390_a2 {
    unsigned char _pad_0[0x20];
    float radius;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140c84390_v13: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c84390_v13 {
    unsigned char _pad_0[0x20];
    float radius;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c84390_v13) == 0x24, "Struct_140c84390_v13 layout");
}

namespace {
// Struct_140c84390_v31: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c84390_v31 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int stamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c84390_v31) == 0x18, "Struct_140c84390_v31 layout");
}

namespace {
// Struct_140c84390_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c84390_v9 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int stamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c84390_v9) == 0x18, "Struct_140c84390_v9 layout");
}

namespace {
// Struct_140c84390_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c84390_Value {
    unsigned char _pad_0[0x8];
    unsigned long long startRec;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c84390_Value) == 0x20, "Struct_140c84390_Value layout");
}

namespace {
// Struct_140c84390_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c84390_result {
    unsigned char _pad_0[0x8];
    unsigned long long endRec;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c84390_result) == 0x20, "Struct_140c84390_result layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_141a1a5e0[];
extern "C" char DAT_1419c09c0[];
// positions 2 and 4 are floats (xmm1/xmm3): the two capsule radii (*(float*)(shape+0x20))
extern "C" int hkCollideCapsuleUtilClostestPointCapsVsCaps(void*, float, void*, float, float, void*);  // 140c948d0

namespace {
__forceinline __m128 xform(__m128 x, __m128 m0, __m128 m1, __m128 m2, __m128 m3) {
    return _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(x, x, 0x55), m1),
                   _mm_mul_ps(_mm_shuffle_ps(x, x, 0), m0)),
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(x, x, 0xAA), m2), m3));
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c84390(hkpCapsuleCapsuleAgent* a1, __m128** bodyA /* src: GUESS (medium) */, __m128** bodyB /* src: GUESS (medium) */, hkpCollisionInput* input /* src: GUESS (medium) */, void** collector /* src: GUESS (medium) */) {
    Struct_140c84390_Value* Value = (Struct_140c84390_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c84390_v9* startRec = (Struct_140c84390_v9*)Value->startRec;
    if ((unsigned long long)startRec < Value->bufferEnd) {
        startRec->timerName = str_TtCapsCaps;
        unsigned long long stamp = __rdtsc();
        startRec->stamp = stamp;
        Value->startRec = (unsigned long long)&startRec->nextRecord;
    }

    // splitlocal_fix: retail stack record rsp+0x70..0xa0 {contactA +0x0, contactB +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v36[0x0 + 0x40];  // + v38 / v39 at +0x30 / +0x38 (retail rsp+0xa0 / +0xa8)
    using slf_v36_t0 = __m128;
    slf_v36_t0& contactA = *reinterpret_cast<slf_v36_t0*>(slf_v36 + 0x0 + 0x0);
    static_assert(sizeof(slf_v36_t0) <= 0x10, "splitlocal_fix: contactA overruns its retail slot");
    using slf_v36_t1 = __m128[2];
    slf_v36_t1& contactB = *reinterpret_cast<slf_v36_t1*>(slf_v36 + 0x0 + 0x10);
    static_assert(sizeof(slf_v36_t1) <= 0x20, "splitlocal_fix: contactB overruns its retail slot");
    // splitlocal_fix: retail stack record rsp+0x30..0x50 {pointOutA +0x0, pointOutB +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v32[0x0 + 0x20];
    using slf_v32_t0 = __m128;
    slf_v32_t0& pointOutA = *reinterpret_cast<slf_v32_t0*>(slf_v32 + 0x0 + 0x0);
    static_assert(sizeof(slf_v32_t0) <= 0x10, "splitlocal_fix: pointOutA overruns its retail slot");
    using slf_v32_t1 = __m128;
    slf_v32_t1& pointOutB = *reinterpret_cast<slf_v32_t1*>(slf_v32 + 0x0 + 0x10);
    static_assert(sizeof(slf_v32_t1) <= 0x10, "splitlocal_fix: pointOutB overruns its retail slot");
    // splitlocal_fix: retail stack record rsp+0x50..0x70 {v34 +0x0, v35 +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v34[0x0 + 0x20];
    using slf_v34_t0 = char;
    slf_v34_t0& v34 = *reinterpret_cast<slf_v34_t0*>(slf_v34 + 0x0 + 0x0);
    static_assert(sizeof(slf_v34_t0) <= 0x10, "splitlocal_fix: v34 overruns its retail slot");
    using slf_v34_t1 = char[16];
    slf_v34_t1& v35 = *reinterpret_cast<slf_v34_t1*>(slf_v34 + 0x0 + 0x10);
    static_assert(sizeof(slf_v34_t1) <= 0x10, "splitlocal_fix: v35 overruns its retail slot");

    __m128* motionA = bodyA[2];
    __m128 m0 = motionA[0], m1 = motionA[1], m2 = motionA[2], m3 = motionA[3];
    __m128* p = *bodyA + 4;
    int cnt = 1;
    do {
        __m128 x = *p;
        // retail stores `[p + (contactB - *bodyA) - 0x40]`: contactB[0] then contactA; indexed (see sub_140c27690, 2026-11-16)
        reinterpret_cast<__m128*>(slf_v36)[cnt] = xform(x, m0, m1, m2, m3);
        p -= 1;
        --cnt;
    } while (cnt >= 0);

    __m128* v13 = *bodyB;
    __m128* w21 = bodyB[2];
    __m128 n0 = w21[0], n1 = w21[1], n2 = w21[2], n3 = w21[3];
    __m128* q = v13 + 4;
    int cnt2 = 1;
    do {
        __m128 y = *q;
        reinterpret_cast<__m128*>(slf_v34)[cnt2] = xform(y, n0, n1, n2, n3);  // v35 then v34
        q -= 1;
        --cnt2;
    } while (cnt2 >= 0);

    if (!hkCollideCapsuleUtilClostestPointCapsVsCaps(&contactA, ((Struct_140c84390_a2*)(*bodyA))->radius, &v34, ((Struct_140c84390_v13*)v13)->radius, input->tolerance, &pointOutA)) {
        contactA = pointOutA;
        contactB[0] = pointOutB;
        *reinterpret_cast<__m128***>(slf_v36 + 0x30) = bodyA;  // v38: part of the record the callback reads
        *reinterpret_cast<__m128***>(slf_v36 + 0x38) = bodyB;  // v39
        contactB[1] = pointOutB;
        (*(void (**)(void*, void*))(*(char**)collector + 8))(collector, &contactA);
    }

    Struct_140c84390_result* result = (Struct_140c84390_result*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c84390_v31* endRec = (Struct_140c84390_v31*)result->endRec;
    if ((unsigned long long)endRec < result->bufferEnd) {
        endRec->timerName = str_Et;
        unsigned long long stamp = __rdtsc();
        endRec->stamp = stamp;
        result->endRec = (unsigned long long)&endRec->nextRecord;
    }
    return result;
}
