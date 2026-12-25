// ShoutAttack::Event -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct TESShout;

struct ShoutAttack__Event {
    TESShout* shout;                          // 00
};

static_assert(sizeof(ShoutAttack__Event) == 0x8, "ShoutAttack__Event layout");
static_assert(offsetof(ShoutAttack__Event, shout) == 0x00, "ShoutAttack__Event layout");
