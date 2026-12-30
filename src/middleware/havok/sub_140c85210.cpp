// name: hkpCapsuleTriangleAgent::staticGetClosestPoints  // src: LE_MAP (?staticGetClosestPoints@hkpCapsuleTriangleAgent@@SAXABVhkpCdBody@@0ABUhkpCollisionInput@@AAVhkpCdPointCollector@@@Z, grow rv6 G3)
// sub_140c85210: hkpCapsuleTriangleAgent static getClosestPoints ("TtCapsTriangle" timer): transforms the capsule's two
// vertices (shape A +0x30/+0x40) and the triangle's three (shape B +0x30..+0x50) to world space, runs the
// capsule-triangle test sub_140c94b90 (3 contacts x 0x20, 3 feature records x 8), takes contact 0 or 1 (the closer),
// lets the triangle weld the normal (shape vfunc +0x80) and hands an hkpCdPoint to the collector (vfunc +8).
// Written from the retail asm (2026-11-18). The locals are ONE record laid out like retail's frame (rsp+0x50..0x180):
// the vertex loops and sub_140c94b90 write through pointers into neighbouring slots.
#include "types/hkpCdPointCollector.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c85210_shapeA: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c85210_shapeA {
    unsigned char _pad_0[0x20];
    float radius;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c85210_shapeA) == 0x24, "Struct_140c85210_shapeA layout");
}

namespace {
// Struct_140c85210_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c85210_a3 {
    unsigned char _pad_0[0x8];
    unsigned int enableWelding;                 // 08  src: GUESS (low)
    unsigned int keepRejectedHits;                 // 0C  src: GUESS (low)
    float tolerance;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c85210_a3) == 0x14, "Struct_140c85210_a3 layout");
}

namespace {
// Struct_140c85210_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c85210_cur {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c85210_cur) == 0x18, "Struct_140c85210_cur layout");
}

namespace {
// Struct_140c85210_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c85210_tls {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c85210_tls) == 0x20, "Struct_140c85210_tls layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" __m128 DAT_1419ba670;
extern "C" char DAT_141a1a6f0[];  // "TtCapsTriangle"
extern "C" char DAT_1419c09c0[];

extern "C" void hkpCollideTriangleUtil_setupPointTriangleDistanceCache(__m128* vertices, long long cache);  // 140c93f60
extern "C" void hkCollideCapsuleUtilCapsVsTri(__m128* seg, float segRadius, __m128* tri, float triRadius, float* plane,
                                              float tolerance, int edgeMode, char* out, uint8_t* feat);

namespace {
struct Contact {
    __m128 pos;
    __m128 normDist;
};
struct alignas(16) Frame {
    __m128 weldNormal;  // rsp+0x50
    __m128 hitPos;  // rsp+0x60  hkpCdPoint
    __m128 hitNormal;  // rsp+0x70
    __m128 hitUnwelded;  // rsp+0x80
    void* bodyA;  // rsp+0x90
    void* bodyB;  // rsp+0x98
    uint8_t features[24];  // rsp+0xa0
    float triExtra[6];  // rsp+0xb8
    Contact contacts[3];  // rsp+0xd0
    __m128 caps[2];  // rsp+0x130
    __m128 tri[3];  // rsp+0x150
};
static_assert(offsetof(Frame, features) == 0x50, "features");
static_assert(offsetof(Frame, triExtra) == 0x68, "triExtra");
static_assert(offsetof(Frame, contacts) == 0x80, "contacts");
static_assert(offsetof(Frame, caps) == 0xe0, "caps");
static_assert(offsetof(Frame, tri) == 0x100, "tri");
}  // namespace

extern "C" void sub_140c85210(void** a1, void** a2, Struct_140c85210_a3* input /* src: GUESS (medium) */, hkpCdPointCollector* collector /* src: GUESS (medium) */) {
    Struct_140c85210_tls* tls = (Struct_140c85210_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c85210_cur* cur = (Struct_140c85210_cur*)tls->streamCursor;
    if ((uint64_t)cur < tls->streamEnd) {
        cur->timerName = str_TtCapsTriangle;
        uint64_t tsc = __rdtsc();
        cur->tsc = tsc;
        tls->streamCursor = (uint64_t)&cur->nextCommand;
    }

    Frame F;
    uint8_t localFlag;
    hkpCollideTriangleUtil_setupPointTriangleDistanceCache((__m128*)((char*)a2[0] + 0x30), (long long)F.triExtra);

    __m128* xfA = (__m128*)a1[2];
    __m128* shapeA = (__m128*)a1[0];
    __m128* shapeB = (__m128*)a2[0];
    F.hitPos = kVec4_Zero_copy2;
    F.hitNormal = kVec4_Zero_copy2;
    F.bodyA = a1;
    F.bodyB = a2;
    F.hitUnwelded = kVec4_Zero_copy2;

    {
        __m128 c0 = xfA[0], c1 = xfA[1], c2 = xfA[2], c3 = xfA[3];
        for (long long i = 1; i >= 0; --i) {
            __m128 v = shapeA[3 + i];
            __m128 x = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), c0);
            __m128 y = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), c1);
            __m128 z = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), c2), c3);
            F.caps[i] = _mm_add_ps(_mm_add_ps(x, y), z);
        }
    }
    {
        __m128* xfB = (__m128*)a2[2];
        __m128 c0 = xfB[0], c1 = xfB[1], c2 = xfB[2], c3 = xfB[3];
        for (long long i = 2; i >= 0; --i) {
            __m128 v = shapeB[3 + i];
            __m128 y = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), c1);
            __m128 x = _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), c0);
            __m128 z = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), c2), c3);
            F.tri[i] = _mm_add_ps(_mm_add_ps(y, x), z);
        }
    }

    int idx = 0;
    hkCollideCapsuleUtilCapsVsTri(F.caps, ((Struct_140c85210_shapeA*)shapeA)->radius, F.tri, ((Struct_140c85210_shapeA*)shapeB)->radius, F.triExtra,
                                  input->tolerance, 0, (char*)F.contacts, F.features);

    float d0 = F.contacts[0].normDist.m128_f32[3];
    float d1 = F.contacts[1].normDist.m128_f32[3];
    if (d0 >= d1) {
        if (d1 >= input->tolerance)
            goto done;
        idx = 1;
    } else {
        if (d0 >= input->tolerance)
            goto done;
    }

    {
        long long i = idx;
        uint8_t feat = F.features[i * 8];
        localFlag = feat;
        __m128 nd = F.contacts[i].normDist;
        if (input->enableWelding != 0 && feat != 0) {
            F.weldNormal = nd;
            int res = (*(int (**)(void*, uint8_t*, uint8_t*, Contact*, void*, void*, void*, __m128*))(
                *(char**)shapeB + 0x80))(shapeB, &F.features[i * 8 + 2], &localFlag, &F.contacts[i], a2[2], shapeA,
                                         a1[2], &F.weldNormal);
            if (input->keepRejectedHits == 0 && res == 0)
                goto done;
            if (res == 1) {
                __m128 n = F.weldNormal;
                __m128 hi = _mm_unpackhi_ps(n, F.contacts[i].normDist);
                F.contacts[i].normDist = _mm_shuffle_ps(n, hi, 0xC4);
            }
        }
        __m128 fin = F.contacts[i].normDist;
        F.hitPos = F.contacts[i].pos;
        F.hitNormal = fin;
        F.hitUnwelded = fin;
        collector->addCdPoint(&F.hitPos);
    }

done:
    tls = (Struct_140c85210_tls*)TlsGetValue(hkMonitorStream_m_instance);
    cur = (Struct_140c85210_cur*)tls->streamCursor;
    if ((uint64_t)cur < tls->streamEnd) {
        cur->timerName = str_Et;
        uint64_t tsc = __rdtsc();
        cur->tsc = tsc;
        tls->streamCursor = (uint64_t)&cur->nextCommand;
    }
}
