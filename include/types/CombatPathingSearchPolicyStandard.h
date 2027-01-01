// CombatPathingSearchPolicyStandard -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatPathingSearchPolicyStandard.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Struct_1404e9880;  // classhdr: method type
struct CombatNavmeshSearchT;  // classhdr: method type
struct CombatPathingSearchPolicyStandard {
    // known in part: the members the code of this repository uses
    void* request;                      // 00  src: FO4_PDB (confidence: high) CombatPathingSearchPolicyStandard::pRequest
    bool backwardSearch;                // 08  src: FO4_PDB (confidence: high) CombatPathingSearchPolicyStandard::bBackwardSearch (picks the edge type that is refused)
    bool isLargeActor;                  // 09  src: FO4_PDB (confidence: high) CombatPathingSearchPolicyStandard::bLargeActor (set from the actor radius)
    bool canWalk;                       // 0A  src: FO4_PDB (confidence: high) CombatPathingSearchPolicyStandard::bCanWalk (without it dry triangles are refused)
    bool canSwim;                       // 0B  src: FO4_PDB (confidence: high) CombatPathingSearchPolicyStandard::bCanSwim (without it water triangles are refused)
    SKD_METHOD char CanCrossEdge(void* nodeRef__p, void* searchCtx__p); // sub_1408e3ed0
    SKD_METHOD float CalculateCost(void* segStart__p, Struct_1404e9880* segEnd /* src: GUESS (medium) */); // sub_1408e3fc0
    SKD_METHOD void InitFromActor(const CombatNavmeshSearchT* combatNavmeshSearchT); // sub_1408e4420
};
