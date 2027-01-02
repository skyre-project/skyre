// name: hkpDashpotAction::applyAction  // src: HAVOK_SDK (vtable slot 0x3 of hkpDashpotAction, declared by hkpAction: void applyAction(hkStepInfo* stepInfo))
// locals: src: GUESS (confidence: medium) (named from their use)
// TtDashpot: blends two transform sets by a scaled float, updates a1[7], dispatches via vtable +0xA0, traces TLS records.
#include "types/hkStepInfo.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkpEntity.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ba2aa0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ba2aa0_a1 {
    unsigned char _pad_0[0x40];
    unsigned char pointA[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pointB[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba2aa0_a1) == 0x58, "Struct_140ba2aa0_a1 layout");
}

// hkpEntity in sub_140ba2aa0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)


extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" char DAT_141829450[];
extern "C" void hkVector4_setTransformedPos_a71c0(void*, void*, void*);  // 140aa71c0
extern "C" void hkpEntity_Activate(char* self);  // 140b4aff0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_140ba2aa0(__m128* self, hkStepInfo* stepInfo) {
    hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* unk08 = (hkMonitorStream__TimerCommand*)Value->end;
    if ((unsigned long long)unk08 < ((unsigned long long)Value->capacityMinusPadding)) {
        unk08->name = "TtDashpot";
        unsigned long long t = __rdtsc();
        unk08->timeStamp = t;
        Value->end = (char *)(unsigned long long)&unk08->next;
    }
    hkpEntity* entA = (hkpEntity*)self[3].m128_u64[0];
    hkpEntity* entB = (hkpEntity*)self[3].m128_u64[1];
    float impulseScale = stepInfo->deltaTime * 151.0f;
    __m128 ptA, ptB, negatedImpulse;
    hkVector4_setTransformedPos_a71c0(&ptA, &entA->motion.motionState, ((Struct_140ba2aa0_a1*)self)->pointA);
    hkVector4_setTransformedPos_a71c0(&ptB, &entB->motion.motionState, ((Struct_140ba2aa0_a1*)self)->pointB);
    float strengthScale = impulseScale * self[6].m128_f32[0];
    impulseScale = impulseScale * self[6].m128_f32[1];
    self[7] = _mm_add_ps(
        _mm_mul_ps(_mm_shuffle_ps(_mm_set_ss(impulseScale), _mm_set_ss(impulseScale), 0),
                   _mm_sub_ps(*(__m128*)&entA->motion.linearVelocity, *(__m128*)&entB->motion.linearVelocity)),
        _mm_mul_ps(_mm_shuffle_ps(_mm_set_ss(strengthScale), _mm_set_ss(strengthScale), 0),
                   _mm_sub_ps(ptA, ptB)));
    negatedImpulse = _mm_mul_ps(*(__m128*)kVec4_Neg1, self[7]);
    hkpEntity_Activate((char*)entA);
    {
        char* o = (char*)&entA->motion;
        (*(void (**)(void*, void*, void*))(*(char**)o + 0xa0))(o, &negatedImpulse, &ptA);
    }
    hkpEntity_Activate((char*)entB);
    {
        char* o = (char*)&entB->motion;
        (*(void (**)(void*, void*, void*))(*(char**)o + 0xa0))(o, &self[7], &ptB);
    }
    hkMonitorStream* result = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream* monitorStream = result;
    hkMonitorStream__TimerCommand* timerCommand = (hkMonitorStream__TimerCommand*)result->end;
    if ((unsigned long long)timerCommand < ((unsigned long long)result->capacityMinusPadding)) {
        timerCommand->name = str_Et;
        result = (hkMonitorStream*)__rdtsc();
        timerCommand->timeStamp = (unsigned int)(unsigned long long)result;
        monitorStream->end = (char *)(unsigned long long)&timerCommand->next;
    }
    return (unsigned long long*)result;
}
