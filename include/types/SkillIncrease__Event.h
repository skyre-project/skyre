// SkillIncrease::Event -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct PlayerCharacter;

struct SkillIncrease__Event {
    PlayerCharacter* player;                  // 00
    uint32_t actorValue;                      // 08  ActorValue
    uint32_t pad0C;                           // 0C  std::uint32_t
};

static_assert(sizeof(SkillIncrease__Event) == 0x10, "SkillIncrease__Event layout");
static_assert(offsetof(SkillIncrease__Event, player) == 0x00, "SkillIncrease__Event layout");
static_assert(offsetof(SkillIncrease__Event, actorValue) == 0x08, "SkillIncrease__Event layout");
static_assert(offsetof(SkillIncrease__Event, pad0C) == 0x0C, "SkillIncrease__Event layout");
