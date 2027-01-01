// CombatPathingRequestInstances -- the instances of the template CombatPathingRequestGeneric<goal policy, search policy>.
// The family header holds what all instances share; the two policies follow it by value. Used for the
// `this` of the methods of one instance.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/CombatPathingRequestGeneric.h"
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

template <class GoalPolicy, class SearchPolicy = CombatPathingSearchPolicyStandard>
struct CombatPathingRequestOf : CombatPathingRequestGeneric {
    GoalPolicy goalPolicy;      // 118
    SearchPolicy searchPolicy;
};

typedef CombatPathingRequestOf<CombatPathingGoalPolicyExitWater> CombatPathingRequestForExitWater;
typedef CombatPathingRequestOf<CombatPathingGoalPolicyFindAttackLocation> CombatPathingRequestForFindAttackLocation;
typedef CombatPathingRequestOf<CombatPathingGoalPolicyFindCover> CombatPathingRequestForFindCover;
typedef CombatPathingRequestOf<CombatPathingGoalPolicyFindHideCover> CombatPathingRequestForFindHideCover;
typedef CombatPathingRequestOf<CombatPathingGoalPolicyFindTargetLocation> CombatPathingRequestForFindTargetLocation;
typedef CombatPathingRequestOf<CombatPathingGoalPolicyFlank, CombatPathingSearchPolicyFlank> CombatPathingRequestForFlank;
typedef CombatPathingRequestOf<CombatPathingGoalPolicyFlankDistant> CombatPathingRequestForFlankDistant;
typedef CombatPathingRequestOf<CombatPathingGoalPolicyFlee> CombatPathingRequestForFlee;
typedef CombatPathingRequestOf<CombatPathingGoalPolicyLocation> CombatPathingRequestForLocation;
typedef CombatPathingRequestOf<CombatPathingGoalPolicyRetreat> CombatPathingRequestForRetreat;
typedef CombatPathingRequestOf<CombatPathingGoalPolicyReturnToCombatArea> CombatPathingRequestForReturnToCombatArea;
typedef CombatPathingRequestOf<CombatPathingGoalPolicySearch> CombatPathingRequestForSearch;
typedef CombatPathingRequestOf<CombatPathingGoalPolicySearchWander> CombatPathingRequestForSearchWander;
typedef CombatPathingRequestOf<CombatPathingGoalPolicyStandard> CombatPathingRequestForStandard;

static_assert(sizeof(CombatPathingRequestForExitWater) == 0x140, "CombatPathingRequestForExitWater layout");
static_assert(sizeof(CombatPathingRequestForFindAttackLocation) == 0x170, "CombatPathingRequestForFindAttackLocation layout");
static_assert(sizeof(CombatPathingRequestForFindCover) == 0x130, "CombatPathingRequestForFindCover layout");
static_assert(sizeof(CombatPathingRequestForFindHideCover) == 0x130, "CombatPathingRequestForFindHideCover layout");
static_assert(sizeof(CombatPathingRequestForFindTargetLocation) == 0x158, "CombatPathingRequestForFindTargetLocation layout");
static_assert(sizeof(CombatPathingRequestForFlank) == 0x1A8, "CombatPathingRequestForFlank layout");
static_assert(sizeof(CombatPathingRequestForFlankDistant) == 0x148, "CombatPathingRequestForFlankDistant layout");
static_assert(sizeof(CombatPathingRequestForFlee) == 0x140, "CombatPathingRequestForFlee layout");
static_assert(sizeof(CombatPathingRequestForLocation) == 0x148, "CombatPathingRequestForLocation layout");
static_assert(sizeof(CombatPathingRequestForRetreat) == 0x138, "CombatPathingRequestForRetreat layout");
static_assert(sizeof(CombatPathingRequestForReturnToCombatArea) == 0x160, "CombatPathingRequestForReturnToCombatArea layout");
static_assert(sizeof(CombatPathingRequestForSearch) == 0x168, "CombatPathingRequestForSearch layout");
static_assert(sizeof(CombatPathingRequestForSearchWander) == 0x158, "CombatPathingRequestForSearchWander layout");
static_assert(sizeof(CombatPathingRequestForStandard) == 0x148, "CombatPathingRequestForStandard layout");
