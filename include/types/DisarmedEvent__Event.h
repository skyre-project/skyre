// DisarmedEvent::Event -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Actor;

struct DisarmedEvent__Event {
    Actor* source;                            // 00
    Actor* target;                            // 08
};

static_assert(sizeof(DisarmedEvent__Event) == 0x10, "DisarmedEvent__Event layout");
static_assert(offsetof(DisarmedEvent__Event, source) == 0x00, "DisarmedEvent__Event layout");
static_assert(offsetof(DisarmedEvent__Event, target) == 0x08, "DisarmedEvent__Event layout");
