// CombatInventoryItemResource -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct CombatInventoryItemResource {
    uint32_t actorValue;                      // 00  ActorValue
    float value;                              // 04
};

static_assert(sizeof(CombatInventoryItemResource) == 0x8, "CombatInventoryItemResource layout");
static_assert(offsetof(CombatInventoryItemResource, actorValue) == 0x00, "CombatInventoryItemResource layout");
static_assert(offsetof(CombatInventoryItemResource, value) == 0x04, "CombatInventoryItemResource layout");
