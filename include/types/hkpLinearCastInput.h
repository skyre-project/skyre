// hkpLinearCastInput -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpLinearCastInput {
    clib::hkVector4f to;                      // 00
    float maxExtraPenetration;                // 10
    float startPointTolerance;                // 14
    unsigned char _pad_18[0x8];
};

static_assert(sizeof(hkpLinearCastInput) == 0x20, "hkpLinearCastInput layout");
static_assert(offsetof(hkpLinearCastInput, to) == 0x00, "hkpLinearCastInput layout");
static_assert(offsetof(hkpLinearCastInput, maxExtraPenetration) == 0x10, "hkpLinearCastInput layout");
static_assert(offsetof(hkpLinearCastInput, startPointTolerance) == 0x14, "hkpLinearCastInput layout");
