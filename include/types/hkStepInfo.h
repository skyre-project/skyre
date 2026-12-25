// hkStepInfo -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkStepInfo {
    float startTime;                          // 00
    float endTime;                            // 04
    float deltaTime;                          // 08
    float invDeltaTime;                       // 0C
};

static_assert(sizeof(hkStepInfo) == 0x10, "hkStepInfo layout");
static_assert(offsetof(hkStepInfo, startTime) == 0x00, "hkStepInfo layout");
static_assert(offsetof(hkStepInfo, endTime) == 0x04, "hkStepInfo layout");
static_assert(offsetof(hkStepInfo, deltaTime) == 0x08, "hkStepInfo layout");
static_assert(offsetof(hkStepInfo, invDeltaTime) == 0x0C, "hkStepInfo layout");
