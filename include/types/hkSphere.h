// hkSphere -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325b620), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkSphere {
    clib::hkVector4f pos;                     // 00
};

static_assert(sizeof(hkSphere) == 0x10, "hkSphere layout");
static_assert(offsetof(hkSphere, pos) == 0x00, "hkSphere layout");
