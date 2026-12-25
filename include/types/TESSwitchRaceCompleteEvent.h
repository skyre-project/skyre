// TESSwitchRaceCompleteEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct TESObjectREFR;

struct TESSwitchRaceCompleteEvent {
    TESObjectREFR* subject;                   // 00  NiPointer<TESObjectREFR>
};

static_assert(sizeof(TESSwitchRaceCompleteEvent) == 0x8, "TESSwitchRaceCompleteEvent layout");
static_assert(offsetof(TESSwitchRaceCompleteEvent, subject) == 0x00, "TESSwitchRaceCompleteEvent layout");
