// Hashes of combat class names that more than one function works out in place. Each is one static object, filled on first use:
// every function that needs the value must go through the function here.
#pragma once

#include "static_name_hash.h"

extern "C" unsigned SKD_BY_ADDRESS(140889a80)() throw(...);  // CombatPathingGoalPolicyRetreat::GetClassType
extern "C" unsigned SKD_BY_ADDRESS(140861130)() throw(...);  // CombatNavmeshSearch::GetSearchPolicy<CombatPathingSearchPolicyStandard>
extern "C" unsigned SKD_BY_ADDRESS(1408a7cc0)() throw(...);  // GetCombatPathDestinationNoneID

__forceinline unsigned CombatPathingGoalPolicyLocationType() {
    static const unsigned type = BSCRC32_HashInline("CombatPathingGoalPolicyLocation");
    return type;
}

__forceinline unsigned CombatPathingRequestAdapterType() {
    static const unsigned type = BSCRC32_HashInline("CombatPathingRequestAdapter");
    return type;
}

__forceinline unsigned CombatPathingRequestMultiGoalType() {
    static const unsigned type = BSCRC32_HashInline("CombatPathingRequestMultiGoal");
    return type;
}

__forceinline unsigned CombatPathDestinationNoneHash() {
    static const unsigned type = BSCRC32_Hash("CombatPathDestinationNone");
    return type;
}

__forceinline unsigned CombatPathDestinationLocationHash() {
    static const unsigned type = BSCRC32_Hash("CombatPathDestinationLocation");
    return type;
}

__forceinline unsigned CombatPathDestinationRefHash() {
    static const unsigned type = BSCRC32_Hash("CombatPathDestinationRef");
    return type;
}

// The request part of CombatPathT<Generic<Retreat, SearchPolicyStandard>, DestinationNone>'s type.
__forceinline unsigned CombatPathRequestRetreatHash() {
    static const unsigned type =
        BSCRC32_Hash("CombatPathRequestHover") ^ SKD_BY_ADDRESS(140889a80)() ^ SKD_BY_ADDRESS(140861130)();
    return type;
}

// The type of CombatPathT<Generic<Retreat, SearchPolicyStandard>, DestinationNone>. One of the two functions that need it
// works the destination's hash out in place, the other calls GetCombatPathDestinationNoneID.
__forceinline unsigned CombatPathRetreatNoneType(bool destinationInPlace) {
    static const unsigned type = destinationInPlace
        ? CombatPathRequestRetreatHash() ^ CombatPathDestinationNoneHash() ^ BSCRC32_Hash("CombatPathT")
        : CombatPathRequestRetreatHash() ^ SKD_BY_ADDRESS(1408a7cc0)() ^ BSCRC32_Hash("CombatPathT");
    return type;
}

// The type of CombatPathingRequestGeneric<Retreat, SearchPolicyStandard>; asked of the request and of its path.
__forceinline unsigned CombatPathingRequestRetreatType() {
    static const unsigned type =
        BSCRC32_HashInline("CombatPathingRequestGeneric") ^ SKD_BY_ADDRESS(140889a80)() ^ SKD_BY_ADDRESS(140861130)();
    return type;
}
