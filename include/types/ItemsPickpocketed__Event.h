// ItemsPickpocketed::Event -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct ItemsPickpocketed__Event {
    int32_t numItems;                         // 00  std::int32_t
    uint32_t pad4;                            // 04  std::uint32_t
};

static_assert(sizeof(ItemsPickpocketed__Event) == 0x8, "ItemsPickpocketed__Event layout");
static_assert(offsetof(ItemsPickpocketed__Event, numItems) == 0x00, "ItemsPickpocketed__Event layout");
static_assert(offsetof(ItemsPickpocketed__Event, pad4) == 0x04, "ItemsPickpocketed__Event layout");
