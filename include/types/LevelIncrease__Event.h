// LevelIncrease::Event -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct PlayerCharacter;

struct LevelIncrease__Event {
    PlayerCharacter* player;                  // 00
    uint16_t newLevel;                        // 08  std::uint16_t
    uint16_t pad0A;                           // 0A  std::uint16_t
    uint32_t pad0C;                           // 0C  std::uint32_t
};

static_assert(sizeof(LevelIncrease__Event) == 0x10, "LevelIncrease__Event layout");
static_assert(offsetof(LevelIncrease__Event, player) == 0x00, "LevelIncrease__Event layout");
static_assert(offsetof(LevelIncrease__Event, newLevel) == 0x08, "LevelIncrease__Event layout");
static_assert(offsetof(LevelIncrease__Event, pad0A) == 0x0A, "LevelIncrease__Event layout");
static_assert(offsetof(LevelIncrease__Event, pad0C) == 0x0C, "LevelIncrease__Event layout");
