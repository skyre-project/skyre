// hkRangeRealAttribute -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325ad50), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkRangeRealAttribute {
    float absmin;                             // 00
    float absmax;                             // 04
    float softmin;                            // 08
    float softmax;                            // 0C
};

static_assert(sizeof(hkRangeRealAttribute) == 0x10, "hkRangeRealAttribute layout");
static_assert(offsetof(hkRangeRealAttribute, absmin) == 0x00, "hkRangeRealAttribute layout");
static_assert(offsetof(hkRangeRealAttribute, absmax) == 0x04, "hkRangeRealAttribute layout");
static_assert(offsetof(hkRangeRealAttribute, softmin) == 0x08, "hkRangeRealAttribute layout");
static_assert(offsetof(hkRangeRealAttribute, softmax) == 0x0C, "hkRangeRealAttribute layout");
