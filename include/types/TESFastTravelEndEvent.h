// TESFastTravelEndEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct TESFastTravelEndEvent {
    float fastTravelEndHours;                 // 00
    uint32_t pad04;                           // 04  std::uint32_t
};

static_assert(sizeof(TESFastTravelEndEvent) == 0x8, "TESFastTravelEndEvent layout");
static_assert(offsetof(TESFastTravelEndEvent, fastTravelEndHours) == 0x00, "TESFastTravelEndEvent layout");
static_assert(offsetof(TESFastTravelEndEvent, pad04) == 0x04, "TESFastTravelEndEvent layout");
