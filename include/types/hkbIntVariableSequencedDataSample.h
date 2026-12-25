// hkbIntVariableSequencedDataSample -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325fe30), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkbIntVariableSequencedDataSample {
    float time;                               // 00
    int32_t value;                            // 04
};

static_assert(sizeof(hkbIntVariableSequencedDataSample) == 0x8, "hkbIntVariableSequencedDataSample layout");
static_assert(offsetof(hkbIntVariableSequencedDataSample, time) == 0x00, "hkbIntVariableSequencedDataSample layout");
static_assert(offsetof(hkbIntVariableSequencedDataSample, value) == 0x04, "hkbIntVariableSequencedDataSample layout");
