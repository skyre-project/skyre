// hkpLinearCastCollisionInput -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// inherit.py: bases at hkpCollisionInput=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkpCollisionInput.h"

struct hkpCollisionAgentConfig;

struct hkpLinearCastCollisionInput : public hkpCollisionInput {
    clib::hkVector4f path;                    // 60
    float maxExtraPenetration;                // 70
    float cachedPathLength;                   // 74
    hkpCollisionAgentConfig* config;          // 78
};

static_assert(sizeof(hkpLinearCastCollisionInput) == 0x80, "hkpLinearCastCollisionInput layout");
static_assert(offsetof(hkpLinearCastCollisionInput, path) == 0x60, "hkpLinearCastCollisionInput layout");
static_assert(offsetof(hkpLinearCastCollisionInput, maxExtraPenetration) == 0x70, "hkpLinearCastCollisionInput layout");
static_assert(offsetof(hkpLinearCastCollisionInput, cachedPathLength) == 0x74, "hkpLinearCastCollisionInput layout");
static_assert(offsetof(hkpLinearCastCollisionInput, config) == 0x78, "hkpLinearCastCollisionInput layout");
