// hkbStateMachineActiveTransitionInfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432600c0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkbStateMachineTransitionInfoReference.h"

struct hkbNodeInternalStateInfo;

struct hkbStateMachineActiveTransitionInfo {
    void* transitionEffect;                   // 00
    hkbNodeInternalStateInfo* transitionEffectInternalStateInfo; // 08
    hkbStateMachineTransitionInfoReference transitionInfoReference; // 10
    hkbStateMachineTransitionInfoReference transitionInfoReferenceForTE; // 16
    int32_t fromStateId;                      // 1C
    int32_t toStateId;                        // 20
    bool isReturnToPreviousState;             // 24
    unsigned char _pad_25[0x3];
};

static_assert(sizeof(hkbStateMachineActiveTransitionInfo) == 0x28, "hkbStateMachineActiveTransitionInfo layout");
static_assert(offsetof(hkbStateMachineActiveTransitionInfo, transitionEffect) == 0x00, "hkbStateMachineActiveTransitionInfo layout");
static_assert(offsetof(hkbStateMachineActiveTransitionInfo, transitionEffectInternalStateInfo) == 0x08, "hkbStateMachineActiveTransitionInfo layout");
static_assert(offsetof(hkbStateMachineActiveTransitionInfo, transitionInfoReference) == 0x10, "hkbStateMachineActiveTransitionInfo layout");
static_assert(offsetof(hkbStateMachineActiveTransitionInfo, transitionInfoReferenceForTE) == 0x16, "hkbStateMachineActiveTransitionInfo layout");
static_assert(offsetof(hkbStateMachineActiveTransitionInfo, fromStateId) == 0x1C, "hkbStateMachineActiveTransitionInfo layout");
static_assert(offsetof(hkbStateMachineActiveTransitionInfo, toStateId) == 0x20, "hkbStateMachineActiveTransitionInfo layout");
static_assert(offsetof(hkbStateMachineActiveTransitionInfo, isReturnToPreviousState) == 0x24, "hkbStateMachineActiveTransitionInfo layout");
