// hkbBoolVariableSequencedDataSample -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325fd60), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkbBoolVariableSequencedDataSample {
    float time;                               // 00
    bool value;                               // 04
    unsigned char _pad_5[0x3];
};

static_assert(sizeof(hkbBoolVariableSequencedDataSample) == 0x8, "hkbBoolVariableSequencedDataSample layout");
static_assert(offsetof(hkbBoolVariableSequencedDataSample, time) == 0x00, "hkbBoolVariableSequencedDataSample layout");
static_assert(offsetof(hkbBoolVariableSequencedDataSample, value) == 0x04, "hkbBoolVariableSequencedDataSample layout");
