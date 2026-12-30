// name: hkpDashpotAction::applyAction  // src: HAVOK_SDK (vtable slot 0x3 of hkpDashpotAction, declared by hkpAction: void applyAction(hkStepInfo* stepInfo))
// locals: src: GUESS (confidence: medium) (named from their use)
// TtDashpot: blends two transform sets by a scaled float, updates a1[7], dispatches via vtable +0xA0, traces TLS records.
#include "types/hkStepInfo.h"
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


namespace {
// Struct_140ba2aa0_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba2aa0_v13 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ba2aa0_v13) == 0x18, "Struct_140ba2aa0_v13 layout");
}

namespace {
// Struct_140ba2aa0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba2aa0_v5 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ba2aa0_v5) == 0x18, "Struct_140ba2aa0_v5 layout");
}

namespace {
// Struct_140ba2aa0_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba2aa0_Value {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba2aa0_Value) == 0x20, "Struct_140ba2aa0_Value layout");
}

namespace {
// Struct_140ba2aa0_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba2aa0_result {
    unsigned char _pad_0[0x8];
    unsigned long long timerCommand;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba2aa0_result) == 0x20, "Struct_140ba2aa0_result layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" char DAT_141829450[];
extern "C" void hkVector4_setTransformedPos_a71c0(void*, void*, void*);  // 140aa71c0
extern "C" void hkpEntity_Activate(char* self);  // 140b4aff0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_140ba2aa0(__m128* self, hkStepInfo* stepInfo) {
    Struct_140ba2aa0_Value* Value = (Struct_140ba2aa0_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140ba2aa0_v5* unk08 = (Struct_140ba2aa0_v5*)Value->timerCursor;
    if ((unsigned long long)unk08 < Value->timerEnd) {
        unk08->label = "TtDashpot";
        unsigned long long t = __rdtsc();
        unk08->timeStamp = t;
        Value->timerCursor = (unsigned long long)&unk08->unk10;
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
    Struct_140ba2aa0_result* result = (Struct_140ba2aa0_result*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140ba2aa0_result* monitorStream = result;
    Struct_140ba2aa0_v13* timerCommand = (Struct_140ba2aa0_v13*)result->timerCommand;
    if ((unsigned long long)timerCommand < result->timerEnd) {
        timerCommand->label = str_Et;
        result = (Struct_140ba2aa0_result*)__rdtsc();
        timerCommand->timeStamp = (unsigned int)(unsigned long long)result;
        monitorStream->timerCommand = (unsigned long long)&timerCommand->unk10;
    }
    return (unsigned long long*)result;
}
