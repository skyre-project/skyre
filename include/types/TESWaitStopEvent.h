// TESWaitStopEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct TESWaitStopEvent {
    bool interrupted;                         // 00
};

static_assert(sizeof(TESWaitStopEvent) == 0x1, "TESWaitStopEvent layout");
static_assert(offsetof(TESWaitStopEvent, interrupted) == 0x00, "TESWaitStopEvent layout");
