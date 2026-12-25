// hkPackedVector3 -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325aac0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkPackedVector3 {
    int16_t values[4];                        // 00
};

static_assert(sizeof(hkPackedVector3) == 0x8, "hkPackedVector3 layout");
static_assert(offsetof(hkPackedVector3, values) == 0x00, "hkPackedVector3 layout");
