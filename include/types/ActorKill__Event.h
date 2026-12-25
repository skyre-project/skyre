// ActorKill::Event -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Actor;

struct ActorKill__Event {
    Actor* killer;                            // 00
    Actor* victim;                            // 08
};

static_assert(sizeof(ActorKill__Event) == 0x10, "ActorKill__Event layout");
static_assert(offsetof(ActorKill__Event, killer) == 0x00, "ActorKill__Event layout");
static_assert(offsetof(ActorKill__Event, victim) == 0x08, "ActorKill__Event layout");
