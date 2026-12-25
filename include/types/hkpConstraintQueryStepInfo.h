// hkpConstraintQueryStepInfo -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpConstraintQueryStepInfo {
    float substepDeltaTime;                   // 00
    float microStepDeltaTime;                 // 04
    float substepInvDeltaTime;                // 08
    float frameDeltaTime;                     // 0C
    float frameInvDeltaTime;                  // 10
    float invNumSteps;                        // 14
    float invNumStepsTimesMicroSteps;         // 18
    float maxConstraintViolationSqrd;         // 1C
    float rhsFactor;                          // 20
    float virtMassFactor;                     // 24
    float frictionRhsFactor;                  // 28
    unsigned char _pad_2C[0x4];
};

static_assert(sizeof(hkpConstraintQueryStepInfo) == 0x30, "hkpConstraintQueryStepInfo layout");
static_assert(offsetof(hkpConstraintQueryStepInfo, substepDeltaTime) == 0x00, "hkpConstraintQueryStepInfo layout");
static_assert(offsetof(hkpConstraintQueryStepInfo, microStepDeltaTime) == 0x04, "hkpConstraintQueryStepInfo layout");
static_assert(offsetof(hkpConstraintQueryStepInfo, substepInvDeltaTime) == 0x08, "hkpConstraintQueryStepInfo layout");
static_assert(offsetof(hkpConstraintQueryStepInfo, frameDeltaTime) == 0x0C, "hkpConstraintQueryStepInfo layout");
static_assert(offsetof(hkpConstraintQueryStepInfo, frameInvDeltaTime) == 0x10, "hkpConstraintQueryStepInfo layout");
static_assert(offsetof(hkpConstraintQueryStepInfo, invNumSteps) == 0x14, "hkpConstraintQueryStepInfo layout");
static_assert(offsetof(hkpConstraintQueryStepInfo, invNumStepsTimesMicroSteps) == 0x18, "hkpConstraintQueryStepInfo layout");
static_assert(offsetof(hkpConstraintQueryStepInfo, maxConstraintViolationSqrd) == 0x1C, "hkpConstraintQueryStepInfo layout");
static_assert(offsetof(hkpConstraintQueryStepInfo, rhsFactor) == 0x20, "hkpConstraintQueryStepInfo layout");
static_assert(offsetof(hkpConstraintQueryStepInfo, virtMassFactor) == 0x24, "hkpConstraintQueryStepInfo layout");
static_assert(offsetof(hkpConstraintQueryStepInfo, frictionRhsFactor) == 0x28, "hkpConstraintQueryStepInfo layout");
