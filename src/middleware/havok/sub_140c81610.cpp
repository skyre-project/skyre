// name: hkpSphereSphereAgent::getClosestPoints  // src: HAVOK_SDK (vtable slot 0x4 of hkpSphereSphereAgent, declared by hkpCollisionAgent: void getClosestPoints(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c81610: TtSphereSphere profiling bracket + sphere-sphere contact emit via vtable
#include <math.h>
#include "types/hkpCollisionInput.h"
#include "types/hkpConvexShape.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include <windows.h>
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c81610_bodyB: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c81610_bodyB {
    unsigned char _pad_0[0x30];
    unsigned char translation[0x8];  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140c81610_bodyA_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c81610_bodyA_b {
    unsigned char _pad_0[0x30];
    unsigned char translation[0x8];  // 30  src: GUESS (medium)
};
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_141a1a358[];
extern "C" char DAT_1419c09c0[];
extern "C" char DAT_141b5be28[];
extern "C" char DAT_14325a850[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c81610(void* self, void** bodyA, void** bodyB, hkpCollisionInput* input, void** pointDetails) {
    (void)self;
    hkMonitorStream* tv = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    if (((unsigned long long)tv->end) < ((unsigned long long)tv->capacityMinusPadding)) {
        hkMonitorStream__TimerCommand* c = (hkMonitorStream__TimerCommand*)tv->end;
        *(char**)c = str_TtSphereSphere;
        c->timeStamp = __rdtsc();
        tv->end = (char *)(unsigned long long)c->next;
    }
    __m128 centerB = *(const __m128*)&((Struct_140c81610_bodyB*)bodyB[2])->translation[0];
    float radiusSum = ((hkpConvexShape*)(*bodyB))->radius + ((hkpConvexShape*)(*bodyA))->radius;
    __m128 centerDifference = _mm_sub_ps(*(const __m128*)&((Struct_140c81610_bodyA_b*)bodyA[2])->translation[0], centerB);
    __m128 squaredComponents = _mm_mul_ps(centerDifference, centerDifference);
    float distanceSquared = _mm_cvtss_f32(_mm_shuffle_ps(squaredComponents, squaredComponents, 0xAA)) + (_mm_cvtss_f32(_mm_shuffle_ps(squaredComponents, squaredComponents, 0x55)) + _mm_cvtss_f32(squaredComponents));
    float r = radiusSum + input->tolerance;
    if (distanceSquared < r * r) {
        float distance;
        __m128 normal;
        if (distanceSquared <= 0.0f) {
            distance = 0.0f;
            __m128 k = *(const __m128*)hkTransformIdentity;
            normal = _mm_shuffle_ps(k, _mm_unpackhi_ps(k, k), 0xC4);
        } else {
            float s = sqrtf(distanceSquared);
            float inv = *(float*)kFloat_1_copy10 / s;
            distance = distanceSquared * inv;
            normal = _mm_mul_ps(_mm_set1_ps(inv), centerDifference);
        }
        void* volatile savedBodyA = bodyA;
        void* volatile savedBodyB = bodyB;
        __m128 radiusB = _mm_set1_ps(((hkpConvexShape*)(*bodyB))->radius);
        alignas(16) float f[4];
        _mm_store_ps(f, normal);
        f[3] = distance - radiusSum;
        __m128 normalAndDistance = _mm_load_ps(f);
        alignas(16) __m128 out[3];
        out[0] = _mm_add_ps(_mm_mul_ps(radiusB, normal), centerB);
        out[1] = normalAndDistance;
        out[2] = normalAndDistance;
        char* obj = (char*)*pointDetails;
        (*(void (**)(void*, void*))(obj + 8))(pointDetails, out);
    }
    unsigned long long result = (unsigned long long)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream* rv = (hkMonitorStream*)result;
    if (((unsigned long long)rv->end) < ((unsigned long long)rv->capacityMinusPadding)) {
        hkMonitorStream__TimerCommand* c = (hkMonitorStream__TimerCommand*)rv->end;
        *(char**)c = str_Et;
        result = __rdtsc();
        c->timeStamp = result;
        rv->end = (char *)(unsigned long long)c->next;
    }
    return (void*)result;
}
