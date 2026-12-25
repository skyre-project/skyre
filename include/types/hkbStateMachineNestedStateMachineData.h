// hkbStateMachineNestedStateMachineData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432602e0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkbStateMachineNestedStateMachineData {
    void* nestedStateMachine;                 // 00
    void* eventIdMap;                         // 08
};

static_assert(sizeof(hkbStateMachineNestedStateMachineData) == 0x10, "hkbStateMachineNestedStateMachineData layout");
static_assert(offsetof(hkbStateMachineNestedStateMachineData, nestedStateMachine) == 0x00, "hkbStateMachineNestedStateMachineData layout");
static_assert(offsetof(hkbStateMachineNestedStateMachineData, eventIdMap) == 0x08, "hkbStateMachineNestedStateMachineData layout");
