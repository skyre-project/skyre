// Json::riter -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Json__riter {
    void* __vftable;                          // 00
};

static_assert(sizeof(Json__riter) == 0x8, "Json__riter layout");
static_assert(offsetof(Json__riter, __vftable) == 0x00, "Json__riter layout");
