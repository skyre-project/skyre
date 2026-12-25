// I_element -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct I_element {
    void* __vftable;                          // 00
};

static_assert(sizeof(I_element) == 0x8, "I_element layout");
static_assert(offsetof(I_element, __vftable) == 0x00, "I_element layout");
