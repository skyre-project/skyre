// name: hkpMultiSphereTriangleAgent::staticGetClosestPoints  // src: HAVOK_SDK (declared in hkpMultiSphereTriangleAgent.h; the timer text is TtMultiSphereTriangle)
// sub_140c87e50: Havok multi-sphere vs triangle collision detection (TtMultiSphereTriangle)
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c87e50_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c87e50_a3 {
    unsigned char _pad_0[0x10];
    float tolerance;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c87e50_a3) == 0x14, "Struct_140c87e50_a3 layout");
}

namespace {
// Struct_140c87e50_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c87e50_cur {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c87e50_cur) == 0x18, "Struct_140c87e50_cur layout");
}

namespace {
// Struct_140c87e50_curEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c87e50_curEnd {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c87e50_curEnd) == 0x18, "Struct_140c87e50_curEnd layout");
}

namespace {
// Struct_140c87e50_msShape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c87e50_msShape {
    unsigned char _pad_0[0x20];
    int numSpheres;  // 20  src: GUESS (low)
    unsigned char _pad_24[0xC];
    unsigned char spheres[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c87e50_msShape) == 0x38, "Struct_140c87e50_msShape layout");
}

namespace {
// Struct_140c87e50_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c87e50_a1 {
    void* msShape;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* msTransform;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140c87e50_a1) == 0x18, "Struct_140c87e50_a1 layout");
}

namespace {
// Struct_140c87e50_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c87e50_tls {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c87e50_tls) == 0x20, "Struct_140c87e50_tls layout");
}

namespace {
// Struct_140c87e50_tlsEnd: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c87e50_tlsEnd {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c87e50_tlsEnd) == 0x20, "Struct_140c87e50_tlsEnd layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char str_141a1a908[];
extern "C" char DAT_1419c09c0[];

extern "C" void hkpCollideTriangleUtil_setupClosestPointTriangleCache(__m128* vertices, float* cache);  // 140c938a0
extern "C" int hkpCollideTriangleUtil_closestPointTriangle(__m128* point, __m128* vertices, float* cache, __m128* result, char* featureOut);  // 140c93a60

namespace {
struct HitOut {
    __m128 normal;
    float dist;
    float pad[3];
};

struct ContactEvent {
    __m128 pos;
    __m128 sepNormal;
    __m128 normal2;
    void* bodyA;
    void* bodyB;
};
}  // namespace

extern "C" void sub_140c87e50(Struct_140c87e50_a1* multiSphere /* src: GUESS (medium) */, __m128** triBody /* src: GUESS (medium) */, Struct_140c87e50_a3* input /* src: GUESS (medium) */, void* collector /* src: GUESS (medium) */) {
    Struct_140c87e50_tls* tls = (Struct_140c87e50_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c87e50_cur* cur = (Struct_140c87e50_cur*)tls->streamCursor;
    if ((uint64_t)cur < tls->streamEnd) {
        cur->timerName = str_TtMultiSphereTriangle;
        cur->timeStamp = __rdtsc();
        tls->streamCursor = (uint64_t)&cur->nextCommand;
    }

    __m128* triTransform = triBody[2];
    __m128* triShape = triBody[0];
    intptr_t i = 2;
    Struct_140c87e50_msShape* msShape = (Struct_140c87e50_msShape*)multiSphere->msShape;

    __m128 t0 = triTransform[0];
    __m128 t1 = triTransform[1];
    __m128 t2 = triTransform[2];
    __m128 t3 = triTransform[3];

    __m128* triVerts = &triShape[3];
    __m128 transformedTri[3];
    __m128* srcTri = &triVerts[2];
    do {
        __m128 v = *srcTri;
        __m128 x = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), t0);
        __m128 y = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), t1);
        __m128 z = _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), t2);
        // retail stores `[srcTri + (transformedTri - triVerts)]`; indexed (see sub_140c27690, 2026-11-16)
        transformedTri[i] = _mm_add_ps(_mm_add_ps(x, y), _mm_add_ps(z, t3));
        --srcTri;
        --i;
    } while (i >= 0);

    __m128* msTransform = (__m128*)multiSphere->msTransform;
    __m128* spheresSrc = (__m128*)&msShape->spheres;
    intptr_t numSpheres = msShape->numSpheres;
    __m128 transformedSpheres[8];

    __m128 m0 = msTransform[0];
    __m128 m1 = msTransform[1];
    __m128 m2 = msTransform[2];
    __m128 m3 = msTransform[3];

    intptr_t j = (int32_t)numSpheres - 1;
    __m128* srcSphere = &spheresSrc[j];
    do {
        __m128 v = *srcSphere;
        __m128 y = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), m1);
        __m128 x = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), m0);
        __m128 z = _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), m2);
        transformedSpheres[j] = _mm_add_ps(_mm_add_ps(y, x), _mm_add_ps(z, m3));
        --srcSphere;
        --j;
    } while (j >= 0);

    float triFeature[4];
    hkpCollideTriangleUtil_setupClosestPointTriangleCache(triVerts, triFeature);

    if (numSpheres > 0) {
        __m128* curSphere = transformedSpheres;
        const __m128* origSphere = spheresSrc;  // retail reads `[curSphere + (spheresSrc - transformedSpheres) + 0xc]`
        do {
            float radiusSum = origSphere->m128_f32[3] + triShape[2].m128_f32[0];
            HitOut hit;
            hkpCollideTriangleUtil_closestPointTriangle(curSphere, transformedTri, triFeature, &hit.normal, nullptr);
            float dist = hit.dist;
            if (dist < radiusSum + input->tolerance) {
                __m128 triRadius = _mm_load_ss(&triShape[2].m128_f32[0]);
                __m128 dVec = _mm_sub_ss(triRadius, _mm_set_ss(dist));
                ContactEvent ev;
                ev.bodyA = multiSphere;
                ev.bodyB = triBody;
                __m128 norm = hit.normal;
                __m128 scaled = _mm_mul_ps(_mm_shuffle_ps(dVec, dVec, 0x00), norm);
                __m128 normWithDepth = norm;
                normWithDepth.m128_f32[3] = dist - radiusSum;
                ev.pos = _mm_add_ps(scaled, *curSphere);
                ev.sepNormal = normWithDepth;
                ev.normal2 = normWithDepth;
                (*(void (**)(void*, ContactEvent*))(*(char**)collector + 8))(collector, &ev);
            }
            ++curSphere;
            ++origSphere;
            --numSpheres;
        } while (numSpheres != 0);
    }

    Struct_140c87e50_tlsEnd* tlsEnd = (Struct_140c87e50_tlsEnd*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c87e50_curEnd* curEnd = (Struct_140c87e50_curEnd*)tlsEnd->streamCursor;
    if ((uint64_t)curEnd < tlsEnd->streamEnd) {
        curEnd->timerName = str_Et;
        curEnd->timeStamp = __rdtsc();
        tlsEnd->streamCursor = (uint64_t)&curEnd->nextCommand;
    }
}
