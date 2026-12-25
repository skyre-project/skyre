// BSIStateManagerModifierBSiStateData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143267210), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkbGenerator;

struct BSIStateManagerModifierBSiStateData {
    hkbGenerator* pStateMachine;              // 00
    int32_t StateID;                          // 08
    int32_t iStateToSetAs;                    // 0C
};

static_assert(sizeof(BSIStateManagerModifierBSiStateData) == 0x10, "BSIStateManagerModifierBSiStateData layout");
static_assert(offsetof(BSIStateManagerModifierBSiStateData, pStateMachine) == 0x00, "BSIStateManagerModifierBSiStateData layout");
static_assert(offsetof(BSIStateManagerModifierBSiStateData, StateID) == 0x08, "BSIStateManagerModifierBSiStateData layout");
static_assert(offsetof(BSIStateManagerModifierBSiStateData, iStateToSetAs) == 0x0C, "BSIStateManagerModifierBSiStateData layout");
