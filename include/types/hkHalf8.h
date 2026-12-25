// hkHalf8 -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325ab10), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkHalf8 {
    clib::hkVector4f quad;                    // 00
};

static_assert(sizeof(hkHalf8) == 0x10, "hkHalf8 layout");
static_assert(offsetof(hkHalf8, quad) == 0x00, "hkHalf8 layout");
