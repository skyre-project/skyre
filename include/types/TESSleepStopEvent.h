// TESSleepStopEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct TESSleepStopEvent {
    bool interrupted;                         // 00
};

static_assert(sizeof(TESSleepStopEvent) == 0x1, "TESSleepStopEvent layout");
static_assert(offsetof(TESSleepStopEvent, interrupted) == 0x00, "TESSleepStopEvent layout");
