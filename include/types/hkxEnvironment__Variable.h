// hkxEnvironment::Variable -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432721b0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkxEnvironment__Variable {
    clib::hkStringPtr name;                   // 00
    clib::hkStringPtr value;                  // 08
};

static_assert(sizeof(hkxEnvironment__Variable) == 0x10, "hkxEnvironment__Variable layout");
static_assert(offsetof(hkxEnvironment__Variable, name) == 0x00, "hkxEnvironment__Variable layout");
static_assert(offsetof(hkxEnvironment__Variable, value) == 0x08, "hkxEnvironment__Variable layout");
