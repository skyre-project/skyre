// hkbStateMachineTimeInterval -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325ffd0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkbStateMachineTimeInterval {
    int32_t enterEventId;                     // 00
    int32_t exitEventId;                      // 04
    float enterTime;                          // 08
    float exitTime;                           // 0C
};

static_assert(sizeof(hkbStateMachineTimeInterval) == 0x10, "hkbStateMachineTimeInterval layout");
static_assert(offsetof(hkbStateMachineTimeInterval, enterEventId) == 0x00, "hkbStateMachineTimeInterval layout");
static_assert(offsetof(hkbStateMachineTimeInterval, exitEventId) == 0x04, "hkbStateMachineTimeInterval layout");
static_assert(offsetof(hkbStateMachineTimeInterval, enterTime) == 0x08, "hkbStateMachineTimeInterval layout");
static_assert(offsetof(hkbStateMachineTimeInterval, exitTime) == 0x0C, "hkbStateMachineTimeInterval layout");
