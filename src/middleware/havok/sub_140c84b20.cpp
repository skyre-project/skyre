// name: hkpCapsuleCapsuleAgent::processCollision  // src: HAVOK_SDK (vtable slot 0x6 of hkpCapsuleCapsuleAgent, declared by hkpCollisionAgent: void processCollision(hkpCdBody* a, hkpCdBody* b, hkpProcessCollisionInput* input, hkpProcessCollisionOutput* result))
// sub_140c84b20: hkpCapsuleCapsuleAgent manifold / contact processing
#include "types/hkpProcessCdPoint.h"
#include "types/hkpConvexShape.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkpProcessCollisionOutput.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpCapsuleCapsuleAgent.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" void hkCollideCapsuleUtilManifoldCapsVsCaps(__m128* ptsA, float radA, __m128* ptsB, float radB, void* outManifold);  // 140c94190

namespace {
struct ContactPoint {
    __m128 pos;
    __m128 sepNormal;
};
}

extern "C" void sub_140c84b20(
    hkpCapsuleCapsuleAgent* agent /* src: GUESS (medium) */,
    __m128** bodyA /* src: GUESS (medium) */,
    __m128** bodyB /* src: GUESS (medium) */,
    hkpProcessCollisionInput* input /* src: GUESS (medium) */,
    hkpProcessCollisionOutput* output /* src: GUESS (medium) */) {
    hkMonitorStream* tls = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* cur = (hkMonitorStream__TimerCommand*)tls->end;
    if ((uint64_t)cur < ((unsigned long long)tls->capacityMinusPadding)) {
        cur->name = "TtCapsCaps";
        uint64_t tsc = __rdtsc();
        cur->timeStamp = tsc;
        tls->end = (char *)(uint64_t)&cur->next;
    }

    __m128 ptsB[2];
    __m128 ptsA[2];
    ContactPoint contacts[3];

    float tol = input->tolerance;
    contacts[0].sepNormal.m128_f32[3] = tol;
    contacts[1].sepNormal.m128_f32[3] = tol;
    contacts[2].sepNormal.m128_f32[3] = tol;

    __m128* shapeA = bodyA[0];
    __m128* shapeB = bodyB[0];

    __m128* xfA = bodyA[2];
    __m128 aCol0 = xfA[0];
    __m128 aCol1 = xfA[1];
    __m128 aCol2 = xfA[2];
    __m128 aCol3 = xfA[3];
    for (intptr_t i = 1; i >= 0; --i) {
        __m128 v = shapeA[i + 3];
        ptsA[i] = _mm_add_ps(
            _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), aCol1),
                _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), aCol0)),
            _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), aCol2),
                aCol3));
    }

    __m128* xfB = bodyB[2];
    __m128 bCol0 = xfB[0];
    __m128 bCol1 = xfB[1];
    __m128 bCol2 = xfB[2];
    __m128 bCol3 = xfB[3];
    for (intptr_t i = 1; i >= 0; --i) {
        __m128 v = shapeB[i + 3];
        ptsB[i] = _mm_add_ps(
            _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), bCol1),
                _mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), bCol0)),
            _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), bCol2),
                bCol3));
    }

    hkCollideCapsuleUtilManifoldCapsVsCaps(
        ptsA,
        ((hkpConvexShape*)shapeA)->radius,
        ptsB,
        ((hkpConvexShape*)shapeB)->radius,
        contacts);

    ContactPoint* cp = contacts;
    uint16_t* ids = &agent->contactPointId[0];
    ContactPoint* cpArg = contacts;
    intptr_t count = 3;
    do {
        if (input->tolerance > cp->sepNormal.m128_f32[3]) {
            if (*ids == 0xFFFF) {
                hkpContactMgr* mgr = agent->contactMgr;
                typedef uint16_t(__fastcall * AddFn)(void*, __m128**, __m128**, uintptr_t, uintptr_t*, uint64_t, void*);
                uint16_t id = (*(AddFn*)(*(uintptr_t*)mgr + 0x18))(mgr, bodyA, bodyB, (uintptr_t)input, (uintptr_t*)output, 0, cpArg);
                *ids = id;
                if (id == 0xFFFF) {
                    goto next_iter;
                }
            }
            hkpProcessCdPoint* out = output->firstFreeContactPoint;
            __m128 r0 = cp->pos;
            *(uintptr_t*)&output->firstFreeContactPoint = (uintptr_t)out + 0x30;
            *(__m128*)out = r0;
            (*(__m128*)&out->contact.separatingNormal.x) = cp->sepNormal;
            out->contactPointId = *ids;
        } else {
            uint16_t id = *ids;
            if (id != 0xFFFF) {
                hkpContactMgr* mgr = agent->contactMgr;
                typedef void(__fastcall * RemFn)(void*, uintptr_t, uintptr_t);
                (*(RemFn*)(*(uintptr_t*)mgr + 0x28))(mgr, id, (uintptr_t)output->constraintOwner);
                *ids = 0xFFFF;
            }
        }
    next_iter:
        ++cpArg;
        ++ids;
        ++cp;
        --count;
    } while (count);

    hkMonitorStream* tlsEnd = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* curEnd = (hkMonitorStream__TimerCommand*)tlsEnd->end;
    if ((uint64_t)curEnd < ((unsigned long long)tlsEnd->capacityMinusPadding)) {
        curEnd->name = (const char *)str_Et;
        uint64_t tsc = __rdtsc();
        curEnd->timeStamp = tsc;
        tlsEnd->end = (char *)(uint64_t)&curEnd->next;
    }
}
