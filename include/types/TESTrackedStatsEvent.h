// TESTrackedStatsEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct TESTrackedStatsEvent {
    clib::BSFixedString stat;                 // 00  BSFixedString
    int32_t value;                            // 08  std::int32_t
    uint32_t pad0C;                           // 0C  std::uint32_t
};

static_assert(sizeof(TESTrackedStatsEvent) == 0x10, "TESTrackedStatsEvent layout");
static_assert(offsetof(TESTrackedStatsEvent, stat) == 0x00, "TESTrackedStatsEvent layout");
static_assert(offsetof(TESTrackedStatsEvent, value) == 0x08, "TESTrackedStatsEvent layout");
static_assert(offsetof(TESTrackedStatsEvent, pad0C) == 0x0C, "TESTrackedStatsEvent layout");
