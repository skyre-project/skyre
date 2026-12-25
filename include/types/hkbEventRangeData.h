// hkbEventRangeData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325e230), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkbEventProperty.h"


struct hkbEventRangeData {
    float upperBound;                         // 00
    unsigned char _pad_4[0x4];
    hkbEventProperty event;                   // 08
    int8_t eventMode;                         // 18
    unsigned char _pad_19[0x7];
};

static_assert(sizeof(hkbEventRangeData) == 0x20, "hkbEventRangeData layout");
static_assert(offsetof(hkbEventRangeData, upperBound) == 0x00, "hkbEventRangeData layout");
static_assert(offsetof(hkbEventRangeData, event) == 0x08, "hkbEventRangeData layout");
static_assert(offsetof(hkbEventRangeData, eventMode) == 0x18, "hkbEventRangeData layout");
