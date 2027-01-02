// CombatPathingGoalPolicyFindHideCover -- the goal policy of one kind of combat path search, by the exe's type names.
// It stands by value behind the shared part of the search and of its request; its size follows from
// where the search policy begins there and from the sizes of both objects.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct CombatPathingGoalPolicyFindHideCover {
    void* coverSearch;                        // 00  src: GUESS (confidence: medium) (held and released like the cover search of FindCover)
};
static_assert(sizeof(CombatPathingGoalPolicyFindHideCover) == 0x8, "CombatPathingGoalPolicyFindHideCover layout");
