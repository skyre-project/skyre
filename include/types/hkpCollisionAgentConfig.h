// hkpCollisionAgentConfig -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpCollisionAgentConfig {
    float iterativeLinearCastEarlyOutDistance; // 00
    int32_t iterativeLinearCastMaxIterations; // 04
    unsigned char _pad_8[0x8];
};

static_assert(sizeof(hkpCollisionAgentConfig) == 0x10, "hkpCollisionAgentConfig layout");
static_assert(offsetof(hkpCollisionAgentConfig, iterativeLinearCastEarlyOutDistance) == 0x00, "hkpCollisionAgentConfig layout");
static_assert(offsetof(hkpCollisionAgentConfig, iterativeLinearCastMaxIterations) == 0x04, "hkpCollisionAgentConfig layout");
