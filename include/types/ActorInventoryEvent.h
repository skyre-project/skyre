// ActorInventoryEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ActorInventoryEvent {
    uint32_t event;                           // 00  const INVENTORY_EVENT
    uint32_t equipIndex;                      // 04  BIPED_OBJECT
};

static_assert(sizeof(ActorInventoryEvent) == 0x8, "ActorInventoryEvent layout");
static_assert(offsetof(ActorInventoryEvent, event) == 0x00, "ActorInventoryEvent layout");
static_assert(offsetof(ActorInventoryEvent, equipIndex) == 0x04, "ActorInventoryEvent layout");
