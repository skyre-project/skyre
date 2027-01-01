// CombatPathingGoalPolicyExitWater -- the goal policy of one kind of combat path search, by the exe's type names.
// It stands by value behind the shared part of the search and of its request; its size follows from
// where the search policy begins there and from the sizes of both objects.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct CombatPathingGoalPolicyExitWater {
    void* search;                             // 00  src: GUESS (confidence: medium) (the constructor of the search stores itself here)
    clib::NiPoint3 goalLocation;              // 08  src: GUESS (confidence: medium) (the point its search measures the distance to)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(CombatPathingGoalPolicyExitWater) == 0x18, "CombatPathingGoalPolicyExitWater layout");
