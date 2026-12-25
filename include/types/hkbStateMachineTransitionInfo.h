// hkbStateMachineTransitionInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143260020), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkbStateMachineTimeInterval.h"

struct hkbCondition;
struct hkbTransitionEffect;

struct hkbStateMachineTransitionInfo {
    hkbStateMachineTimeInterval triggerInterval; // 00
    hkbStateMachineTimeInterval initiateInterval; // 10
    hkbTransitionEffect* transition;          // 20
    hkbCondition* condition;                  // 28
    int32_t eventId;                          // 30
    int32_t toStateId;                        // 34
    int32_t fromNestedStateId;                // 38
    int32_t toNestedStateId;                  // 3C
    int16_t priority;                         // 40
    int16_t flags;                            // 42
    unsigned char _pad_44[0x4];
};

static_assert(sizeof(hkbStateMachineTransitionInfo) == 0x48, "hkbStateMachineTransitionInfo layout");
static_assert(offsetof(hkbStateMachineTransitionInfo, triggerInterval) == 0x00, "hkbStateMachineTransitionInfo layout");
static_assert(offsetof(hkbStateMachineTransitionInfo, initiateInterval) == 0x10, "hkbStateMachineTransitionInfo layout");
static_assert(offsetof(hkbStateMachineTransitionInfo, transition) == 0x20, "hkbStateMachineTransitionInfo layout");
static_assert(offsetof(hkbStateMachineTransitionInfo, condition) == 0x28, "hkbStateMachineTransitionInfo layout");
static_assert(offsetof(hkbStateMachineTransitionInfo, eventId) == 0x30, "hkbStateMachineTransitionInfo layout");
static_assert(offsetof(hkbStateMachineTransitionInfo, toStateId) == 0x34, "hkbStateMachineTransitionInfo layout");
static_assert(offsetof(hkbStateMachineTransitionInfo, fromNestedStateId) == 0x38, "hkbStateMachineTransitionInfo layout");
static_assert(offsetof(hkbStateMachineTransitionInfo, toNestedStateId) == 0x3C, "hkbStateMachineTransitionInfo layout");
static_assert(offsetof(hkbStateMachineTransitionInfo, priority) == 0x40, "hkbStateMachineTransitionInfo layout");
static_assert(offsetof(hkbStateMachineTransitionInfo, flags) == 0x42, "hkbStateMachineTransitionInfo layout");
