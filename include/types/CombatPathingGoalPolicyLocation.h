// CombatPathingGoalPolicyLocation -- the goal policy of one kind of combat path search, by the exe's type names.
// It stands by value behind the shared part of the search and of its request; its size follows from
// where the search policy begins there and from the sizes of both objects.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/BSFastNavmeshTriLocation.h"
#include "skd.h"

struct CombatPathingGoalPolicyLocation {
    BSFastNavmeshTriLocation goal;            // 00  src: GUESS (confidence: medium) (read like the goal of the standard policy)
};
static_assert(sizeof(CombatPathingGoalPolicyLocation) == 0x20, "CombatPathingGoalPolicyLocation layout");
