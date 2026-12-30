// name: hkpSphereSphereAgent::staticGetClosestPoints  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.286; declared static void hkpSphereSphereAgent::staticGetClosestPoints(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdPointCollector &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c817c0: TtSphereSphere TLS-timed sphere-sphere contact; emits contact via a4->vfunc[1].
#include "types/hkpCdPointCollector.h"
#include "types/hkpCollisionInput.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c817c0_bodyB: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c817c0_bodyB {
    unsigned char _pad_0[0x30];
    unsigned char translation[0x8];  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140c817c0_bodyB_b: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140c817c0_bodyB_b {
    unsigned char _pad_0[0x20];
    float radius;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140c817c0_bodyA: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c817c0_bodyA {
    unsigned char _pad_0[0x20];
    float radius;  // 20  src: GUESS (medium)
};
}

namespace {
// Struct_140c817c0_bodyA_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c817c0_bodyA_b {
    unsigned char _pad_0[0x30];
    unsigned char translation[0x8];  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140c817c0_v9: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c817c0_v9 {
    unsigned char _pad_0[0x8];
    unsigned int timestamp;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c817c0_v9) == 0xC, "Struct_140c817c0_v9 layout");
}

namespace {
// Struct_140c817c0_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c817c0_vt {
    unsigned char _pad_0[0x8];
    unsigned char addCdPoint[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c817c0_vt) == 0x10, "Struct_140c817c0_vt layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_141a1a358[];
extern "C" char DAT_1419c09c0[];
extern "C" char DAT_14325a850[];

typedef unsigned long long QW;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" QW* sub_140c817c0(QW* bodyA, QW* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector) {
    QW* Value = (QW*)TlsGetValue(hkMonitorStream_m_instance);
    QW startCommand = Value[1];
    if (startCommand < Value[3]) {
        *(char**)startCommand = str_TtSphereSphere;
        QW t = __rdtsc();
        ((Struct_140c817c0_v9*)startCommand)->timestamp = t;
        Value[1] = startCommand + 0x10;
    }
    __m128 centerB = *(__m128*)&((Struct_140c817c0_bodyB*)bodyB[2])->translation[0];
    float radiusSum = ((Struct_140c817c0_bodyB_b*)bodyB[0])->radius + ((Struct_140c817c0_bodyA*)bodyA[0])->radius;
    __m128 centerDifference = _mm_sub_ps(*(__m128*)&((Struct_140c817c0_bodyA_b*)bodyA[2])->translation[0], centerB);
    __m128 squaredComponents = _mm_mul_ps(centerDifference, centerDifference);
    volatile float lengthSquared = _mm_cvtss_f32(_mm_shuffle_ps(squaredComponents, squaredComponents, 0xAA)) + (_mm_cvtss_f32(_mm_shuffle_ps(squaredComponents, squaredComponents, 0x55)) + _mm_cvtss_f32(squaredComponents));
    float distanceSquared = lengthSquared;
    float s = radiusSum + input->tolerance;
    if (distanceSquared < s * s) {
        float distance;
        __m128 normal;
        __m128 undefinedVector;
        if (distanceSquared <= 0.0f) {
            distance = 0.0f;
            __m128 k = *(__m128*)hkTransformIdentity;
            normal = _mm_shuffle_ps(k, _mm_unpackhi_ps(k, undefinedVector), 0xC4);
        } else {
            float rs = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distanceSquared)));
            float inv = 1.0f / rs;
            distance = distanceSquared * inv;
            __m128 inverseVector = _mm_set_ss(inv);
            normal = _mm_mul_ps(_mm_shuffle_ps(inverseVector, inverseVector, 0), centerDifference);
        }
        Struct_140c817c0_vt* vt = (Struct_140c817c0_vt*)*(void**)collector;
        __m128 radiusB = _mm_shuffle_ps(_mm_load_ss((float*)&((Struct_140c817c0_bodyB_b*)bodyB[0])->radius),
                                        _mm_load_ss((float*)&((Struct_140c817c0_bodyB_b*)bodyB[0])->radius), 0);
        __m128 normalAndDistance = normal;
        normalAndDistance.m128_f32[3] = distance - radiusSum;
        struct Args {
            __m128 a[3];
            QW* p1;
            QW* p2;
        } args;
        args.a[0] = _mm_add_ps(_mm_mul_ps(radiusB, normal), centerB);
        args.a[1] = normalAndDistance;
        args.a[2] = normalAndDistance;
        args.p1 = bodyA;
        args.p2 = bodyB;
        (*(void (**)(void*, void*))vt->addCdPoint)(collector, &args);
    }
    QW* result = (QW*)TlsGetValue(hkMonitorStream_m_instance);
    QW* savedResult = result;
    QW endCommand = result[1];
    QW* res = result;
    if (endCommand < result[3]) {
        *(char**)endCommand = str_Et;
        res = (QW*)__rdtsc();
        ((Struct_140c817c0_v9*)endCommand)->timestamp = (unsigned int)(QW)res;
        savedResult[1] = endCommand + 0x10;
    }
    return res;
}
