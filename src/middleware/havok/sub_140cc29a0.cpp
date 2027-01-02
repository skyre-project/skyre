// name: hkpGskBaseAgent::getClosestPoints  // src: HAVOK_SDK (vtable slot 0x4 of hkpGskBaseAgent, declared by hkpCollisionAgent: void getClosestPoints(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkpCollisionInput.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkpGskBaseAgent.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void hkTransform_setMulInverseMul_a4460(__m128* out, const __m128* A, const __m128* B);  // 140aa4460
extern "C" int hkpGsk_getClosestPoint(void* a, void* b, void* c, void* d);  // 140c977d0
extern "C" unsigned int DAT_14325a8e0;
extern "C" char str_141a199c8[];
extern "C" char DAT_1419c09c0[];

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void* sub_140cc29a0(hkpGskBaseAgent* self, void** bodyA, void** bodyB, hkpCollisionInput* input, void** collector) {
    hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* unk08 = (hkMonitorStream__TimerCommand*)Value->end;
    if ((unsigned long long)unk08 < ((unsigned long long)Value->capacityMinusPadding)) {
        unk08->name = (const char *)str_TtGsk;
        unsigned long long timeStamp = __rdtsc();
        unk08->timeStamp = timeStamp;
        Value->end = (char *)(unsigned long long)&unk08->next;
    }
    __m128 relXf[4];
    hkTransform_setMulInverseMul_a4460(relXf, (const __m128*)bodyA[2], (const __m128*)bodyB[2]);
    float tolerance = input->tolerance;
    // splitlocal_fix: retail stack record rsp+0x20..0x44 {v17 +0x0, v18 +0x20} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v17[0x0 + 0x30];
    using slf_v17_t0 = void* [4];
    slf_v17_t0& gskInput = *reinterpret_cast<slf_v17_t0*>(slf_v17 + 0x0 + 0x0);
    static_assert(sizeof(slf_v17_t0) <= 0x20, "splitlocal_fix: v17 overruns its retail slot");
    using slf_v17_t1 = float;
    slf_v17_t1& curTolerance = *reinterpret_cast<slf_v17_t1*>(slf_v17 + 0x0 + 0x20);
    static_assert(sizeof(slf_v17_t1) <= 0x4, "splitlocal_fix: v18 overruns its retail slot");
    __m128 pointOnBOut, separatingNormalOut;
    // splitlocal_fix: retail stack record rsp+0x70..0xb0 {v21 +0x0, v22 +0x30, v23 +0x38} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v21[0x0 + 0x40];
    using slf_v21_t0 = __m128[3];
    slf_v21_t0& contactResult = *reinterpret_cast<slf_v21_t0*>(slf_v21 + 0x0 + 0x0);
    static_assert(sizeof(slf_v21_t0) <= 0x30, "splitlocal_fix: v21 overruns its retail slot");
    using slf_v21_t1 = void**;
    slf_v21_t1& curBodyA = *reinterpret_cast<slf_v21_t1*>(slf_v21 + 0x0 + 0x30);
    static_assert(sizeof(slf_v21_t1) <= 0x8, "splitlocal_fix: v22 overruns its retail slot");
    using slf_v21_t2 = void**;
    slf_v21_t2& curBodyB = *reinterpret_cast<slf_v21_t2*>(slf_v21 + 0x0 + 0x38);
    static_assert(sizeof(slf_v21_t2) <= 0x8, "splitlocal_fix: v23 overruns its retail slot");
    gskInput[2] = *bodyA;
    gskInput[3] = *bodyB;
    gskInput[0] = relXf;
    gskInput[1] = bodyA[2];
    curTolerance = tolerance;
    if (!hkpGsk_getClosestPoint(gskInput, &self->cache, &separatingNormalOut, &pointOnBOut)) {
        contactResult[0] = pointOnBOut;
        contactResult[1] = separatingNormalOut;
        curBodyA = bodyA;
        curBodyB = bodyB;
        contactResult[2] = separatingNormalOut;
        (*(void (**)(void*, void*))(*(char**)collector + 8))(collector, contactResult);
    }
    hkMonitorStream* result = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream* monitorStream = result;
    hkMonitorStream__TimerCommand* timerCommand = (hkMonitorStream__TimerCommand*)result->end;
    if ((unsigned long long)timerCommand < ((unsigned long long)result->capacityMinusPadding)) {
        timerCommand->name = (const char *)str_Et;
        result = (hkMonitorStream*)__rdtsc();
        timerCommand->timeStamp = (unsigned int)(unsigned long long)result;
        monitorStream->end = (char *)(unsigned long long)&timerCommand->next;
    }
    return result;
}
