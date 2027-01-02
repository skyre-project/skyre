// CombatNavmeshSearchInstances -- the instances of the template CombatNavmeshSearchT<goal policy, search policy>.
// The family header holds what all instances share; the two policies follow it by value. Used for the
// `this` of the methods of one instance.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/CombatNavmeshSearchT.h"
#include "types/CombatPathingGoalPolicyExitWater.h"
#include "types/CombatPathingGoalPolicyFindAttackLocation.h"
#include "types/CombatPathingGoalPolicyFindCover.h"
#include "types/CombatPathingGoalPolicyFindHideCover.h"
#include "types/CombatPathingGoalPolicyFindTargetLocation.h"
#include "types/CombatPathingGoalPolicyFlank.h"
#include "types/CombatPathingGoalPolicyFlankDistant.h"
#include "types/CombatPathingGoalPolicyFlee.h"
#include "types/CombatPathingGoalPolicyLocation.h"
#include "types/CombatPathingGoalPolicyRetreat.h"
#include "types/CombatPathingGoalPolicyReturnToCombatArea.h"
#include "types/CombatPathingGoalPolicySearch.h"
#include "types/CombatPathingGoalPolicySearchWander.h"
#include "types/CombatPathingGoalPolicyStandard.h"
#include "types/CombatPathingSearchPolicyFlank.h"
#include "types/CombatPathingSearchPolicyStandard.h"

// three of the goals keep the search they belong to behind their members; their requests do not
template <class Goal>
struct CombatGoalWithSearch : Goal {
    void* ownerSearch;  // src: GUESS (confidence: medium) (set with the goal, handed to its helpers)
};

template <class GoalPolicy, class SearchPolicy = CombatPathingSearchPolicyStandard>
struct CombatNavmeshSearchOf : CombatNavmeshSearchT {
    GoalPolicy goalPolicy;      // 1E8
    SearchPolicy searchPolicy;
};

typedef CombatNavmeshSearchOf<CombatPathingGoalPolicyExitWater> CombatNavmeshSearchForExitWater;
typedef CombatNavmeshSearchOf<CombatGoalWithSearch<CombatPathingGoalPolicyFindAttackLocation>> CombatNavmeshSearchForFindAttackLocation;
typedef CombatNavmeshSearchOf<CombatPathingGoalPolicyFindCover> CombatNavmeshSearchForFindCover;
typedef CombatNavmeshSearchOf<CombatPathingGoalPolicyFindHideCover> CombatNavmeshSearchForFindHideCover;
typedef CombatNavmeshSearchOf<CombatPathingGoalPolicyFindTargetLocation> CombatNavmeshSearchForFindTargetLocation;
typedef CombatNavmeshSearchOf<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank> CombatNavmeshSearchForFlank;
typedef CombatNavmeshSearchOf<CombatPathingGoalPolicyFlankDistant> CombatNavmeshSearchForFlankDistant;
typedef CombatNavmeshSearchOf<CombatPathingGoalPolicyFlee> CombatNavmeshSearchForFlee;
typedef CombatNavmeshSearchOf<CombatPathingGoalPolicyLocation> CombatNavmeshSearchForLocation;
typedef CombatNavmeshSearchOf<CombatPathingGoalPolicyRetreat> CombatNavmeshSearchForRetreat;
typedef CombatNavmeshSearchOf<CombatPathingGoalPolicyReturnToCombatArea> CombatNavmeshSearchForReturnToCombatArea;
typedef CombatNavmeshSearchOf<CombatGoalWithSearch<CombatPathingGoalPolicySearch>> CombatNavmeshSearchForSearch;
typedef CombatNavmeshSearchOf<CombatGoalWithSearch<CombatPathingGoalPolicySearchWander>> CombatNavmeshSearchForSearchWander;
typedef CombatNavmeshSearchOf<CombatPathingGoalPolicyStandard> CombatNavmeshSearchForStandard;

static_assert(sizeof(CombatNavmeshSearchForExitWater) == 0x210, "CombatNavmeshSearchForExitWater layout");
static_assert(sizeof(CombatNavmeshSearchForFindAttackLocation) == 0x248, "CombatNavmeshSearchForFindAttackLocation layout");
static_assert(sizeof(CombatNavmeshSearchForFindCover) == 0x200, "CombatNavmeshSearchForFindCover layout");
static_assert(sizeof(CombatNavmeshSearchForFindHideCover) == 0x200, "CombatNavmeshSearchForFindHideCover layout");
static_assert(sizeof(CombatNavmeshSearchForFindTargetLocation) == 0x228, "CombatNavmeshSearchForFindTargetLocation layout");
static_assert(sizeof(CombatNavmeshSearchForFlank) == 0x278, "CombatNavmeshSearchForFlank layout");
static_assert(sizeof(CombatNavmeshSearchForFlankDistant) == 0x218, "CombatNavmeshSearchForFlankDistant layout");
static_assert(sizeof(CombatNavmeshSearchForFlee) == 0x210, "CombatNavmeshSearchForFlee layout");
static_assert(sizeof(CombatNavmeshSearchForLocation) == 0x218, "CombatNavmeshSearchForLocation layout");
static_assert(sizeof(CombatNavmeshSearchForRetreat) == 0x208, "CombatNavmeshSearchForRetreat layout");
static_assert(sizeof(CombatNavmeshSearchForReturnToCombatArea) == 0x230, "CombatNavmeshSearchForReturnToCombatArea layout");
static_assert(sizeof(CombatNavmeshSearchForSearch) == 0x240, "CombatNavmeshSearchForSearch layout");
static_assert(sizeof(CombatNavmeshSearchForSearchWander) == 0x230, "CombatNavmeshSearchForSearchWander layout");
static_assert(sizeof(CombatNavmeshSearchForStandard) == 0x218, "CombatNavmeshSearchForStandard layout");
