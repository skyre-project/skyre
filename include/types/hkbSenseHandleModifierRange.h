// hkbSenseHandleModifierRange -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325f310), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkbEventProperty.h"


struct hkbSenseHandleModifierRange {
    hkbEventProperty event;                   // 00
    float minDistance;                        // 10
    float maxDistance;                        // 14
    bool ignoreHandle;                        // 18
    unsigned char _pad_19[0x7];
};

static_assert(sizeof(hkbSenseHandleModifierRange) == 0x20, "hkbSenseHandleModifierRange layout");
static_assert(offsetof(hkbSenseHandleModifierRange, event) == 0x00, "hkbSenseHandleModifierRange layout");
static_assert(offsetof(hkbSenseHandleModifierRange, minDistance) == 0x10, "hkbSenseHandleModifierRange layout");
static_assert(offsetof(hkbSenseHandleModifierRange, maxDistance) == 0x14, "hkbSenseHandleModifierRange layout");
static_assert(offsetof(hkbSenseHandleModifierRange, ignoreHandle) == 0x18, "hkbSenseHandleModifierRange layout");
