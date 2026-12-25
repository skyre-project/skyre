// SpellsLearned::Event -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct SpellItem;

struct SpellsLearned__Event {
    SpellItem* spell;                         // 00
};

static_assert(sizeof(SpellsLearned__Event) == 0x8, "SpellsLearned__Event layout");
static_assert(offsetof(SpellsLearned__Event, spell) == 0x00, "SpellsLearned__Event layout");
