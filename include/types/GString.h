// GString -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct GString {
    clib::BV_GString__dataDesc _dataDesc;     // 00  DataDescUnion (view: our accesses)
};

static_assert(sizeof(GString) == 0x8, "GString layout");
static_assert(offsetof(GString, _dataDesc) == 0x00, "GString layout");
