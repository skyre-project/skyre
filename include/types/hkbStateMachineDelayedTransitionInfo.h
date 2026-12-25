// hkbStateMachineDelayedTransitionInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143260330), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkbStateMachineProspectiveTransitionInfo.h"


struct hkbStateMachineDelayedTransitionInfo {
    hkbStateMachineProspectiveTransitionInfo delayedTransition; // 00
    float timeDelayed;                        // 10
    bool isDelayedTransitionReturnToPreviousState; // 14
    bool wasInAbutRangeLastFrame;             // 15
    unsigned char _pad_16[0x2];
};

static_assert(sizeof(hkbStateMachineDelayedTransitionInfo) == 0x18, "hkbStateMachineDelayedTransitionInfo layout");
static_assert(offsetof(hkbStateMachineDelayedTransitionInfo, delayedTransition) == 0x00, "hkbStateMachineDelayedTransitionInfo layout");
static_assert(offsetof(hkbStateMachineDelayedTransitionInfo, timeDelayed) == 0x10, "hkbStateMachineDelayedTransitionInfo layout");
static_assert(offsetof(hkbStateMachineDelayedTransitionInfo, isDelayedTransitionReturnToPreviousState) == 0x14, "hkbStateMachineDelayedTransitionInfo layout");
static_assert(offsetof(hkbStateMachineDelayedTransitionInfo, wasInAbutRangeLastFrame) == 0x15, "hkbStateMachineDelayedTransitionInfo layout");
