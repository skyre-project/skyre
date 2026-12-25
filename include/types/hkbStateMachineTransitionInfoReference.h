// hkbStateMachineTransitionInfoReference -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143260070), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkbStateMachineTransitionInfoReference {
    int16_t fromStateIndex;                   // 00
    int16_t transitionIndex;                  // 02
    int16_t stateMachineId;                   // 04
};

static_assert(sizeof(hkbStateMachineTransitionInfoReference) == 0x6, "hkbStateMachineTransitionInfoReference layout");
static_assert(offsetof(hkbStateMachineTransitionInfoReference, fromStateIndex) == 0x00, "hkbStateMachineTransitionInfoReference layout");
static_assert(offsetof(hkbStateMachineTransitionInfoReference, transitionIndex) == 0x02, "hkbStateMachineTransitionInfoReference layout");
static_assert(offsetof(hkbStateMachineTransitionInfoReference, stateMachineId) == 0x04, "hkbStateMachineTransitionInfoReference layout");
