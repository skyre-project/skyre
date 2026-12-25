// hkAabb -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325b3e0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkAabb {
    clib::hkVector4f min;                     // 00
    clib::hkVector4f max;                     // 10
};

static_assert(sizeof(hkAabb) == 0x20, "hkAabb layout");
static_assert(offsetof(hkAabb, min) == 0x00, "hkAabb layout");
static_assert(offsetof(hkAabb, max) == 0x10, "hkAabb layout");
