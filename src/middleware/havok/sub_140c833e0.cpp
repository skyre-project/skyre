// name: hkpSphereTriangleAgent::staticGetClosestPoints  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.286; declared static void hkpSphereTriangleAgent::staticGetClosestPoints(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdPointCollector &))
// sub_140c833e0: "TtSphereTri" profiled collision callback. Transforms the 3 triangle points of a2's shape by a2[2]'s
// matrix, asks sub_140c93a60 for the closest point, and if within range optionally refines through the shape's
// vfunc +0x80 before reporting the contact through a4's vfunc +8.
#include "types/hkpCdPointCollector.h"
#include "types/hkpClosestCdPointCollector.h"
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c833e0_mat: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c833e0_mat {
    unsigned char _pad_0[0x10];
    unsigned char rotationAxisY[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rotationAxisZ[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char translation[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c833e0_mat) == 0x38, "Struct_140c833e0_mat layout");
}

namespace {
// Struct_140c833e0_v48: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c833e0_v48 {
    unsigned char _pad_0[0x20];
    float radius;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c833e0_v48) == 0x24, "Struct_140c833e0_v48 layout");
}

namespace {
// Struct_140c833e0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c833e0_v14 {
    unsigned char _pad_0[0x30];
    unsigned char translation[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c833e0_v14) == 0x38, "Struct_140c833e0_v14 layout");
}

namespace {
// Struct_140c833e0_A: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c833e0_A {
    unsigned char _pad_0[0x20];
    float radius;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0xC];
    unsigned char vertices[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c833e0_A) == 0x38, "Struct_140c833e0_A layout");
}

namespace {
// Struct_140c833e0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c833e0_cur {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c833e0_cur) == 0x18, "Struct_140c833e0_cur layout");
}

namespace {
// Struct_140c833e0_cur2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c833e0_cur2 {
    char* name;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c833e0_cur2) == 0x18, "Struct_140c833e0_cur2 layout");
}

namespace {
// Struct_140c833e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c833e0_a1 {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140c833e0_a1) == 0x18, "Struct_140c833e0_a1 layout");
}

namespace {
// Struct_140c833e0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c833e0_a2 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140c833e0_a2) == 0x18, "Struct_140c833e0_a2 layout");
}

namespace {
// Struct_140c833e0_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c833e0_tls {
    unsigned char _pad_0[0x8];
    unsigned long long current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c833e0_tls) == 0x20, "Struct_140c833e0_tls layout");
}

namespace {
// Struct_140c833e0_tls2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c833e0_tls2 {
    unsigned char _pad_0[0x8];
    unsigned long long current;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long end;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c833e0_tls2) == 0x20, "Struct_140c833e0_tls2 layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" void hkpCollideTriangleUtil_setupClosestPointTriangleCache(void* p, void* out);  // 140c938a0
extern "C" int hkpCollideTriangleUtil_closestPointTriangle(void* point, void* pts, void* cache, void* result, char* featureOut);  // 140c93a60

namespace {
struct Out {
    __m128 p0, p1, p2;
    void* a;
    void* b;
};
struct Loc {
    char v45;
    char pad0[7];
    char v46;
    char pad1;
    char v47[6];
    long long v48;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c833e0(hkpCdBody* bodyA /* src: GUESS (medium) */, hkpCdBody* bodyB /* src: GUESS (medium) */, hkpCollisionInput* input /* src: GUESS (medium) */, hkpClosestCdPointCollector* collector /* src: GUESS (medium) */) {
    Struct_140c833e0_tls* tls = (Struct_140c833e0_tls*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c833e0_cur* cur = (Struct_140c833e0_cur*)tls->current;
    if ((unsigned long long)cur < tls->end) {
        cur->name = "TtSphereTri";
        unsigned long long t = __rdtsc();
        cur->timestamp = t;
        tls->current = (unsigned long long)&cur->next;
    }
    Struct_140c833e0_A* A = (Struct_140c833e0_A*)bodyB->shape;
    __m128 cache[1];
    hkpCollideTriangleUtil_setupClosestPointTriangleCache(&A->vertices, cache);
    Struct_140c833e0_v14* motionA = (Struct_140c833e0_v14*)bodyA->motion;
    Loc loc;
    loc.v48 = (long long)bodyA->shape;
    Struct_140c833e0_mat* mat = (Struct_140c833e0_mat*)bodyB->motion;
    __m128 m0 = *(__m128*)(mat), m1 = *(__m128*)mat->rotationAxisY, m2 = *(__m128*)mat->rotationAxisZ, m3 = *(__m128*)mat->translation;
    Out o;
    __m128* src = (__m128*)&A->vertices;
    __m128* dst = &o.p0;
    for (int i = 2; i >= 0; --i) {
        __m128 x = src[i];
        dst[i] = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(x, x, 0), m0), _mm_mul_ps(_mm_shuffle_ps(x, x, 0x55), m1)),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(x, x, 0xAA), m2), m3));
    }
    __m128 pts[2];
    hkpCollideTriangleUtil_closestPointTriangle(&motionA->translation, &o, cache, pts, &loc.v46);
    float rA = A->radius;
    float distOut = ((float*)&pts[1])[0];
    float reach = rA + ((Struct_140c833e0_v48*)loc.v48)->radius;
    if (distOut < reach + input->tolerance) {
        bool zero = input->weldClosestPoints == 0;
        float d = rA - distOut;
        loc.v45 = loc.v46;
        __m128 dv = _mm_set1_ps(d);
        __m128 contactPt = _mm_add_ps(_mm_mul_ps(dv, pts[0]), *(__m128*)&motionA->translation);
        __m128 normal = pts[0];
        ((float*)&normal)[3] = distOut - reach;
        pts[1] = normal;
        __m128 normalOut = normal;
        bool report = true;
        if (!(zero || !loc.v46)) {
            __m128 normalCopy = normal;
            pts[0] = contactPt;
            typedef int (*F)(void*, void*, void*, void*, void*, void*, void*, void*);
            int r = (*(F*)(*(char**)A + 0x80))(A, loc.v47, &loc.v45, &pts[0], bodyB->motion, bodyA->shape, bodyA->motion, &normalCopy);
            if (!input->forceAcceptContactPoints && !r) {
                report = false;
            } else if (r == 1) {
                normalOut = _mm_shuffle_ps(normalCopy, _mm_unpackhi_ps(normalCopy, normalOut), 0xC4);
            }
        }
        if (report) {
            o.p0 = contactPt;
            o.p1 = normalOut;
            o.p2 = normalOut;
            o.a = bodyA;
            o.b = bodyB;
            ((hkpCdPointCollector*)collector)->addCdPoint(&o);
        }
    }
    Struct_140c833e0_tls2* tls2 = (Struct_140c833e0_tls2*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c833e0_cur2* cur2 = (Struct_140c833e0_cur2*)tls2->current;
    if ((unsigned long long)cur2 < tls2->end) {
        cur2->name = str_Et;
        unsigned long long t2 = __rdtsc();
        cur2->timestamp = t2;
        tls2->current = (unsigned long long)&cur2->next;
    }
    return tls2;
}
