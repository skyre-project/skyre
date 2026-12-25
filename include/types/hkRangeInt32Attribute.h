// hkRangeInt32Attribute -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325ada0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkRangeInt32Attribute {
    int32_t absmin;                           // 00
    int32_t absmax;                           // 04
    int32_t softmin;                          // 08
    int32_t softmax;                          // 0C
};

static_assert(sizeof(hkRangeInt32Attribute) == 0x10, "hkRangeInt32Attribute layout");
static_assert(offsetof(hkRangeInt32Attribute, absmin) == 0x00, "hkRangeInt32Attribute layout");
static_assert(offsetof(hkRangeInt32Attribute, absmax) == 0x04, "hkRangeInt32Attribute layout");
static_assert(offsetof(hkRangeInt32Attribute, softmin) == 0x08, "hkRangeInt32Attribute layout");
static_assert(offsetof(hkRangeInt32Attribute, softmax) == 0x0C, "hkRangeInt32Attribute layout");
