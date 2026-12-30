// name: hkpGskBaseAgent::staticGetClosestPoints  // src: LE_MAP (?staticGetClosestPoints@hkpGskBaseAgent@@SAXABVhkpCdBody@@0ABUhkpCollisionInput@@AAVhkpCdPointCollector@@@Z, matched within its source file (tools: small pool), confidence: medium: score 17.2, gap 3.0)
// sub_140cc2b00: Havok hkpGskBaseAgent narrowphase collision processing with timer telemetry
#include "types/_nested.h"
#include "types/hkpConvexShape.h"
#include "types/hkpCdPointCollector.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cc2b00_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cc2b00_cur {
    unsigned char _pad_0[0x8];
    unsigned int timestamp;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc2b00_cur) == 0xC, "Struct_140cc2b00_cur layout");
}

namespace {
// Struct_140cc2b00_curEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cc2b00_curEnd {
    unsigned char _pad_0[0x8];
    unsigned int tsc;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140cc2b00_curEnd) == 0xC, "Struct_140cc2b00_curEnd layout");
}

// Opaque_140cc2b00_shapeA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cc2b00_shapeA;

namespace {
// Struct_140cc2b00_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc2b00_a1 {
    void* shapeA;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* xfA;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140cc2b00_a1) == 0x18, "Struct_140cc2b00_a1 layout");
}

namespace {
// Struct_140cc2b00_sB: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc2b00_sB {
    long long unk00;  // 00
    unsigned char _pad_8[0x10];
    int shapeType;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    float radiusB;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140cc2b00_sB) == 0x28, "Struct_140cc2b00_sB layout");
}

namespace {
// Struct_140cc2b00_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc2b00_tls {
    unsigned char _pad_0[0x8];
    unsigned long long current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc2b00_tls) == 0x20, "Struct_140cc2b00_tls layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" const __m128 DAT_141b5c730;
extern "C" char DAT_1419c09c0[];

extern "C" void hkTransform_setMulInverseMul_a4460(__m128* out, const __m128* A, const __m128* B);  // 140aa4460
extern "C" __int64 hkpGskCache_init(char* self, __int64* shapeA, __int64* shapeB, __m128* bToA);  // 140c95760
extern "C" int hkpGskCache_initTriangle(char* a1, long long* shapeA, __m128* shapeB, __m128* bToA);  // 140c95900
extern "C" int hkpGsk_getClosestFeature(void* ctx, void* shapeA, void* shapeB, __m128* transform, __m128* sepOut);  // 140c95a90
extern "C" void GetClosestPoint(void* ctx, __m128* sep, void* out);  // 140c968b0
extern "C" void hkVector4_setRotatedDir(__m128* out, const __m128* transform, const void* in);  // 140aa7180
extern "C" long long hkpGsk_exitAndExportCacheImpl(int* keyCounts, char* a2);  // 140c980d0

namespace {

struct GskCache {
    uint16_t vertices[4];
    uint8_t dimA;
    uint8_t dimB;
    uint8_t maxDim;
    uint8_t pad[5];
};

struct alignas(16) GskOut {
    __m128 normal;
    __m128 point;
    float distance;
    float pad[3];
};

struct alignas(16) ContactEvent {
    __m128 position;
    __m128 normal;
    __m128 normalDup;
    void* bodyA;
    void* bodyB;
};

struct alignas(16) GskWork {
    int dimA;
    int dimB;
    int maxDimA;
    int maxDimB;
    int field10;
    int featureChanged;
    int pad[2];
    char vertsA[192];
    char vertsB[152];
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" uint64_t* sub_140cc2b00(Struct_140cc2b00_a1* pairCtx /* src: GUESS (low) */, __m128** bodies /* src: GUESS (low) */, clib::BSTArray<void>* hitsOut /* src: GUESS (low) */, hkpCdPointCollector* pointSink /* src: GUESS (low) */) {
    Struct_140cc2b00_tls* tls = (Struct_140cc2b00_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140cc2b00_cur* cur = (Struct_140cc2b00_cur*)tls->current;
    if ((uint64_t)cur < tls->end) {
        *(const char**)cur = "TtGsk";
        cur->timestamp = __rdtsc();
        tls->current = (uint64_t)cur + 0x10;
    }

    GskCache cache;
    GskOut gskOut;
    __m128 localPos;
    __m128 worldNorm[2];
    __m128 sepAxis;
    __m128 bToA[4];
    ContactEvent evt;
    GskWork work;

    Opaque_140cc2b00_shapeA* shapeA = (Opaque_140cc2b00_shapeA*)pairCtx->shapeA;
    __m128* shapeB = bodies[0];
    hkTransform_setMulInverseMul_a4460(bToA, (const __m128*)pairCtx->xfA, bodies[2]);

    if (shapeB[1].m128_i32[2] == 3) {
        hkpGskCache_initTriangle((char*)&cache, (long long*)shapeA, shapeB, bToA);
    } else {
        hkpGskCache_init((char*)&cache, (__int64*)shapeA, (__int64*)shapeB, bToA);
    }

    hkpConvexShape* sA = (hkpConvexShape*)pairCtx->shapeA;
    Struct_140cc2b00_sB* sB = (Struct_140cc2b00_sB*)bodies[0];
    uint8_t dA = cache.dimA;
    uint8_t dB = cache.dimB;
    uint8_t mD = cache.maxDim;

    work.dimB = dB;
    work.maxDimA = mD & 0xF;
    *(uint64_t*)&work.field10 = 0;
    work.maxDimB = mD >> 4;
    work.dimA = dA;

    ((void(__fastcall*)(__int64*, uint16_t*, uint64_t, char*))(*(const hkpConvexShape_vtbl**)sA)->convertVertexIdsToVerticesImpl)(  // class: GUESS (confidence: medium) (read, not recorded)
        (__int64*)sA, cache.vertices, dA, work.vertsA);
    ((void(__fastcall*)(__int64*, uint16_t*, uint64_t, char*))((const hkpConvexShape_vtbl*)sB->unk00)->convertVertexIdsToVerticesImpl)(  // class: GUESS (confidence: medium) (read, not recorded)
        (__int64*)sB, cache.vertices + work.dimA, (uint32_t)work.dimB, work.vertsB);

    if (!hkpGsk_getClosestFeature(&work.dimA, sA, sB, bToA, &sepAxis)) {
        GetClosestPoint(&work.dimA, &sepAxis, &gskOut);
        hkVector4_setRotatedDir(worldNorm, (const __m128*)pairCtx->xfA, &gskOut);

        __m128 distVec = _mm_set_ss(gskOut.distance);
        __m128 norm0 = worldNorm[0];
        worldNorm[1] = norm0;

        float radiusA = sA->radius;
        float radiusB = sB->radiusB;
        distVec = _mm_sub_ss(distVec, _mm_set_ss(radiusA));
        distVec = _mm_sub_ss(distVec, _mm_set_ss(radiusB));
        float pen = _mm_cvtss_f32(distVec);
        gskOut.distance = pen;

        if (pen < (*(float*)&hitsOut->size)) {
            __m128 negRadA = _mm_xor_ps(_mm_set_ss(sA->radius), kMask_AllS_copy3);
            __m128 negDist = _mm_xor_ps(distVec, kMask_AllS_copy3);

            __m128 stepA = _mm_mul_ps(_mm_shuffle_ps(negRadA, negRadA, 0), gskOut.normal);
            __m128 stepD = _mm_mul_ps(_mm_shuffle_ps(negDist, negDist, 0), gskOut.normal);
            __m128 ptA = _mm_add_ps(gskOut.point, stepA);
            __m128 ptB = _mm_add_ps(stepD, ptA);
            gskOut.point = ptA;

            __m128 rowA = bToA[0];
            __m128 rowB = bToA[1];
            __m128 rowC = bToA[2];
            __m128 lo = _mm_unpacklo_ps(rowA, rowB);
            __m128 hi = _mm_shuffle_ps(_mm_unpackhi_ps(rowA, rowB), rowC, 0xE4);
            __m128 colA = _mm_movelh_ps(lo, rowC);
            __m128 colB = _mm_shuffle_ps(_mm_movehl_ps(colA, lo), rowC, 0xD4);
            __m128 diff = _mm_sub_ps(ptB, bToA[3]);

            __m128 pB = _mm_add_ps(
                _mm_add_ps(
                    _mm_mul_ps(colB, _mm_shuffle_ps(diff, diff, 0x55)),
                    _mm_mul_ps(_mm_shuffle_ps(diff, diff, 0), colA)),
                _mm_mul_ps(hi, _mm_shuffle_ps(diff, diff, 0xAA)));
            localPos = pB;

            bool emitContact = true;
            if (sB->shapeType == 3 && (int)hitsOut->capacity != 0) {
                if (work.featureChanged != 0) {
                    hkpGsk_exitAndExportCacheImpl(&work.dimA, (char*)&cache);
                    norm0 = worldNorm[0];
                    pB = localPos;
                }
                __m128* xfB = bodies[2];
                const __m128* xfA = (const __m128*)pairCtx->xfA;
                __m128 normTmp = norm0;
                __m128 wPos = _mm_add_ps(
                    _mm_add_ps(
                        _mm_mul_ps(_mm_shuffle_ps(pB, pB, 0x55), xfB[1]),
                        _mm_mul_ps(_mm_shuffle_ps(pB, pB, 0), xfB[0])),
                    _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(pB, pB, 0xAA), xfB[2]), xfB[3]));

                int res = ((int(__fastcall*)(
                    __int64*, uint16_t*, uint8_t*, __m128*, __m128*, __int64*, const __m128*, __m128*))((const hkpConvexShape_vtbl*)sB->unk00)
                               ->weldContactPointImpl)(  // class: GUESS (confidence: medium) (read, not recorded)
                    (__int64*)sB, cache.vertices + cache.dimA, &cache.dimB, &wPos, xfB, (__int64*)sA, xfA, &normTmp);

                if ((int)hitsOut->pad0C == 0 && res == 0) {
                    emitContact = false;
                } else {
                    pB = localPos;
                    if (res == 1) {
                        norm0 = normTmp;
                        worldNorm[0] = normTmp;
                    } else {
                        norm0 = worldNorm[0];
                    }
                }
            }

            if (emitContact) {
                __m128* xfB = bodies[2];
                __m128 finalNorm = norm0;
                finalNorm.m128_f32[3] = gskOut.distance;

                __m128 finalPos = _mm_add_ps(
                    _mm_add_ps(
                        _mm_mul_ps(_mm_shuffle_ps(pB, pB, 0x55), xfB[1]),
                        _mm_mul_ps(_mm_shuffle_ps(pB, pB, 0), xfB[0])),
                    _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(pB, pB, 0xAA), xfB[2]), xfB[3]));

                evt.normal = finalNorm;
                evt.bodyA = pairCtx;
                evt.bodyB = bodies;
                evt.normalDup = finalNorm;
                evt.position = finalPos;

                pointSink->addCdPoint(&evt);
            }
        }
    }

    Struct_140cc2b00_tls* tlsEnd = (Struct_140cc2b00_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140cc2b00_tls* tlsPtr = tlsEnd;
    Struct_140cc2b00_curEnd* curEnd = (Struct_140cc2b00_curEnd*)tlsEnd->current;
    if ((uint64_t)curEnd < tlsEnd->end) {
        *(void**)curEnd = str_Et;
        uint64_t tsc = __rdtsc();
        curEnd->tsc = tsc;
        tlsPtr->current = (uint64_t)curEnd + 0x10;
        return (uint64_t*)tsc;
    }
    return (uint64_t*)tlsEnd;
}
