// name: hkpCapsuleTriangleAgent::getPenetrations  // src: HAVOK_SDK (vtable slot 0x3 of hkpCapsuleTriangleAgent, declared by hkpCollisionAgent: void getPenetrations(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdBodyPairCollector* collector))
// Captures a TtCapsTriangle profiling scope, transforms two row sets with SSE, calls sub_140c94b90, then closes the scope.
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include "types/hkpCapsuleTriangleAgent.h"
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c85500_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c85500_base {
    unsigned char _pad_0[0x20];
    float radius;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c85500_base) == 0x24, "Struct_140c85500_base layout");
}

namespace {
// Struct_140c85500_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c85500_cur {
    unsigned long long timerName;           // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c85500_cur) == 0x18, "Struct_140c85500_cur layout");
}

namespace {
// Struct_140c85500_cur2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c85500_cur2 {
    unsigned long long timerName;           // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c85500_cur2) == 0x18, "Struct_140c85500_cur2 layout");
}

namespace {
// Struct_140c85500_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c85500_v2 {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c85500_v2) == 0x20, "Struct_140c85500_v2 layout");
}

namespace {
// Struct_140c85500_value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c85500_value {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c85500_value) == 0x20, "Struct_140c85500_value layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_141a1a6f0[];
extern "C" char DAT_1419c09c0[];
// positions 2 and 4 are floats (xmm1/xmm3): the two capsule radii (*(float*)(shape+0x20))
extern "C" void hkCollideCapsuleUtilCapsVsTri(void*, float, void*, float, void*, float, unsigned int, void*, unsigned long long);  // 140c94b90

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c85500(hkpCapsuleTriangleAgent* agent /* src: GUESS (medium) */, hkpCdBody* bodyA /* src: GUESS (medium) */, __m128** bodyB /* src: GUESS (medium) */, hkpCollisionInput* input /* src: GUESS (medium) */, long long output /* src: GUESS (medium) */) {
    Struct_140c85500_value* value = (Struct_140c85500_value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c85500_cur* cur = (Struct_140c85500_cur*)value->streamCursor;
    if ((unsigned long long)cur < value->streamEnd) {
        cur->timerName = (unsigned long long)str_TtCapsTriangle;
        cur->timeStamp = __rdtsc();
        value->streamCursor = (unsigned long long)&cur->nextCommand;
    }

    __m128* src = (__m128*)bodyA->motion;
    __m128* base = (__m128*)bodyA->shape;
    __m128 m0 = src[0];
    __m128 m1 = src[1];
    __m128 m2 = src[2];
    __m128 m3 = src[3];
    __m128 o1[2];
    __m128* p = base + 4;
    for (int i = 1; i >= 0; --i, --p) {
        __m128 v = *p;
        o1[i] = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0), m0),
                       _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), m1)),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), m2), m3));
    }

    __m128* mat = *bodyB;
    __m128* s2 = bodyB[2];
    __m128 n0 = s2[0];
    __m128 n1 = s2[1];
    __m128 n2 = s2[2];
    __m128 n3 = s2[3];
    __m128 o2[3];
    __m128* q = mat + 5;
    for (int j = 2; j >= 0; --j, --q) {
        __m128 v = *q;
        o2[j] = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0), n0),
                       _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), n1)),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), n2), n3));
    }

    // 3 contacts x 0x20 (pos, normal|dist): sub_140c94b90 writes out+0x5c unconditionally (retail rsp+0xa0..0x100,
    // 16-aligned; it stores __m128s there). Was float[16] = 0x40 -> the callee wrote 0x20 bytes past it.
    alignas(16) float buf[24];
    hkCollideCapsuleUtilCapsVsTri(&o1[0], ((Struct_140c85500_base*)base)->radius, &o2[0], ((Struct_140c85500_base*)mat)->radius, &agent->triangleCache,
                                  input->tolerance, 0u, buf, 0ull);

    if (buf[7] < 0.0f || buf[15] < 0.0f) {
        (*(void (**)(long long, long long*, __m128**))(*(long long*)output + 8))(output, (long long*)bodyA, bodyB);
    }

    Struct_140c85500_v2* endTls = (Struct_140c85500_v2*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c85500_cur2* cur2 = (Struct_140c85500_cur2*)endTls->streamCursor;
    void* result = endTls;
    if ((unsigned long long)cur2 < endTls->streamEnd) {
        cur2->timerName = (unsigned long long)str_Et;
        result = (void*)__rdtsc();
        cur2->timeStamp = (unsigned int)(unsigned long long)result;
        endTls->streamCursor = (unsigned long long)&cur2->nextCommand;
    }
    return result;
}
