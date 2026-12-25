// hkbRealVariableSequencedDataSample -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325fc90), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkbRealVariableSequencedDataSample {
    float time;                               // 00
    float value;                              // 04
};

static_assert(sizeof(hkbRealVariableSequencedDataSample) == 0x8, "hkbRealVariableSequencedDataSample layout");
static_assert(offsetof(hkbRealVariableSequencedDataSample, time) == 0x00, "hkbRealVariableSequencedDataSample layout");
static_assert(offsetof(hkbRealVariableSequencedDataSample, value) == 0x04, "hkbRealVariableSequencedDataSample layout");
