// PositionPlayerEvent -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct PositionPlayerEvent {
    uint32_t type;                            // 00  REX::TEnumSet<EVENT_TYPE, std::uint32_t>
};

static_assert(sizeof(PositionPlayerEvent) == 0x4, "PositionPlayerEvent layout");
static_assert(offsetof(PositionPlayerEvent, type) == 0x00, "PositionPlayerEvent layout");
