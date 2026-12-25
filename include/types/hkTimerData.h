// hkTimerData -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkTimerData {
    char* streamBegin;                        // 00
    char* streamEnd;                          // 08
};

static_assert(sizeof(hkTimerData) == 0x10, "hkTimerData layout");
static_assert(offsetof(hkTimerData, streamBegin) == 0x00, "hkTimerData layout");
static_assert(offsetof(hkTimerData, streamEnd) == 0x08, "hkTimerData layout");
