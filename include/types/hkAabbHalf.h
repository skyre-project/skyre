// hkAabbHalf -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325b480), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkAabbHalf {
    uint16_t data[6];                         // 00
    uint16_t extras[2];                       // 0C
};

static_assert(sizeof(hkAabbHalf) == 0x10, "hkAabbHalf layout");
static_assert(offsetof(hkAabbHalf, data) == 0x00, "hkAabbHalf layout");
static_assert(offsetof(hkAabbHalf, extras) == 0x0C, "hkAabbHalf layout");
