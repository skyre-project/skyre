// name: hkpMoppAgent::staticLinearCast  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.200; declared static void hkpMoppAgent::staticLinearCast(hkpCdBody const &,hkpCdBody const &,hkpLinearCastCollisionInput const &,hkpCdPointCollector &,hkpCdPointCollector *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed sub_140c806c0 (SkyrimSE.exe 1.7.104.0)
#include "types/hkpCdPointCollector.h"
#include "types/hkpShape.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c806c0_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c806c0_a3 {
    unsigned char _pad_0[0x10];
    float tolerance;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c806c0_a3) == 0x14, "Struct_140c806c0_a3 layout");
}

namespace {
// Struct_140c806c0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c806c0_cur {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c806c0_cur) == 0x18, "Struct_140c806c0_cur layout");
}

namespace {
// Struct_140c806c0_curEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c806c0_curEnd {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c806c0_curEnd) == 0x18, "Struct_140c806c0_curEnd layout");
}

namespace {
// Struct_140c806c0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c806c0_a1 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_140c806c0_a1) == 0x18, "Struct_140c806c0_a1 layout");
}

namespace {
// Struct_140c806c0_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c806c0_tls {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c806c0_tls) == 0x20, "Struct_140c806c0_tls layout");
}

namespace {
// Struct_140c806c0_tlsEnd: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c806c0_tlsEnd {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c806c0_tlsEnd) == 0x20, "Struct_140c806c0_tlsEnd layout");
}

extern "C" void hkTransform_setMulInverseMul_a4460(__m128* out, const __m128* A, const __m128* B);  // 140aa4460
extern "C" __int64 hkpMoppAabbCastVirtualMachine_aabbCast(__int64 self, __int64 input, __int64 castCollector, __int64 startCollector);  // 140cc3a80

extern "C" uint32_t DAT_14325a8e0;
extern "C" __m128 DAT_14183dd50;
extern "C" __m128 DAT_1419ba490;
extern "C" char DAT_1419c09c0[];

namespace {
struct MoppQueryInput {
    __m128 vec0;
    __m128 vec1;
    __m128 vec2;
    __m128* a3;
    uint64_t* a1;
    uint64_t a2;
    uint64_t pad48;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c806c0(hkpCdBody* bodyA, hkpCdBody* bodyB, __m128* input, hkpCdPointCollector* collector, hkpCdPointCollector* startCollector) {
    Struct_140c806c0_tls* tls = (Struct_140c806c0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c806c0_cur* cur = (Struct_140c806c0_cur*)tls->streamCursor;
    if ((uint64_t)cur < tls->streamEnd) {
        cur->timerName = "TtMopp";
        cur->timeStamp = __rdtsc();
        tls->streamCursor = (uint64_t)&cur->nextCommand;
    }

    __m128 aabb[2];
    MoppQueryInput query;
    __m128 transform[4];
    char moppOut[160];

    hkTransform_setMulInverseMul_a4460(transform, (const __m128*)bodyB->motion, (const __m128*)bodyA->motion);
    hkpShape* shape = bodyA->shape;
    shape->getAabbImpl(transform, ((Struct_140c806c0_a3*)input)->tolerance, aabb);

    __m128 stepVec = input[6];
    __m128* motion = (__m128*)bodyB->motion;
    __m128 extents = aabb[1];
    __m128 halfVector = hkQuadRealHalf;
    __m128 upperBound = extents;
    extents = _mm_sub_ps(extents, aabb[0]);
    __m128 translation = motion[2];
    __m128 rotationRowA = motion[0];
    __m128 oneVector = kVec4_1_copy2;
    __m128 lowInterleaved = _mm_unpacklo_ps(rotationRowA, motion[1]);
    rotationRowA = _mm_unpackhi_ps(rotationRowA, motion[1]);
    halfVector = _mm_shuffle_ps(halfVector, halfVector, 0x00);
    __m128 firstColumn = _mm_movelh_ps(lowInterleaved, translation);
    __m128 splatHalf = _mm_shuffle_ps(halfVector, halfVector, 0x00);

    query.a1 = (uint64_t*)bodyA;
    query.a2 = (uint64_t)bodyB;
    query.a3 = input;

    __m128 secondColumn = _mm_shuffle_ps(_mm_movehl_ps(firstColumn, lowInterleaved), translation, 0xD4);
    oneVector = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(oneVector, splatHalf), aabb[0]), _mm_mul_ps(upperBound, splatHalf));
    extents = _mm_mul_ps(extents, halfVector);
    __m128 tol = _mm_load_ss(&((Struct_140c806c0_a3*)input)->tolerance);
    tol = _mm_shuffle_ps(tol, tol, 0x00);
    extents = _mm_add_ps(extents, tol);

    __m128 stepWorld = _mm_add_ps(
        _mm_add_ps(
            _mm_mul_ps(secondColumn, _mm_shuffle_ps(stepVec, stepVec, 0x55)),
            _mm_mul_ps(_mm_shuffle_ps(stepVec, stepVec, 0x00), firstColumn)),
        _mm_mul_ps(_mm_shuffle_ps(stepVec, stepVec, 0xAA), _mm_shuffle_ps(rotationRowA, translation, 0xE4)));

    query.vec0 = oneVector;
    query.vec2 = extents;
    query.vec1 = _mm_add_ps(stepWorld, oneVector);

    hkpMoppAabbCastVirtualMachine_aabbCast((__int64)moppOut, (__int64)&query, (__int64)collector, (__int64)startCollector);

    Struct_140c806c0_tlsEnd* tlsEnd = (Struct_140c806c0_tlsEnd*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c806c0_curEnd* curEnd = (Struct_140c806c0_curEnd*)tlsEnd->streamCursor;
    void* result = tlsEnd;
    if ((uint64_t)curEnd < tlsEnd->streamEnd) {
        curEnd->timerName = str_Et;
        uint64_t tsc = __rdtsc();
        curEnd->tsc = tsc;
        tlsEnd->streamCursor = (uint64_t)&curEnd->nextCommand;
        result = (void*)tsc;
    }
    return result;
}
