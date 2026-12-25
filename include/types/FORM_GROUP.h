// FORM_GROUP -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct FORM_GROUP {
    clib::FORM groupData;                     // 00  FORM
    uint64_t groupOffset;                     // 18  std::uint64_t
};

static_assert(sizeof(FORM_GROUP) == 0x20, "FORM_GROUP layout");
static_assert(offsetof(FORM_GROUP, groupData) == 0x00, "FORM_GROUP layout");
static_assert(offsetof(FORM_GROUP, groupOffset) == 0x18, "FORM_GROUP layout");
