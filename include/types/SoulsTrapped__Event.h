// SoulsTrapped::Event -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Actor;

struct SoulsTrapped__Event {
    Actor* trapper;                           // 00
    Actor* target;                            // 08
};

static_assert(sizeof(SoulsTrapped__Event) == 0x10, "SoulsTrapped__Event layout");
static_assert(offsetof(SoulsTrapped__Event, trapper) == 0x00, "SoulsTrapped__Event layout");
static_assert(offsetof(SoulsTrapped__Event, target) == 0x08, "SoulsTrapped__Event layout");
