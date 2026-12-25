// hkbStateMachineProspectiveTransitionInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143260110), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkbStateMachineTransitionInfoReference.h"


struct hkbStateMachineProspectiveTransitionInfo {
    hkbStateMachineTransitionInfoReference transitionInfoReference; // 00
    hkbStateMachineTransitionInfoReference transitionInfoReferenceForTE; // 06
    int32_t toStateId;                        // 0C
};

static_assert(sizeof(hkbStateMachineProspectiveTransitionInfo) == 0x10, "hkbStateMachineProspectiveTransitionInfo layout");
static_assert(offsetof(hkbStateMachineProspectiveTransitionInfo, transitionInfoReference) == 0x00, "hkbStateMachineProspectiveTransitionInfo layout");
static_assert(offsetof(hkbStateMachineProspectiveTransitionInfo, transitionInfoReferenceForTE) == 0x06, "hkbStateMachineProspectiveTransitionInfo layout");
static_assert(offsetof(hkbStateMachineProspectiveTransitionInfo, toStateId) == 0x0C, "hkbStateMachineProspectiveTransitionInfo layout");
