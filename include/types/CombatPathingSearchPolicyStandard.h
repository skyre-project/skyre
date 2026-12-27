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
    void* request;                      // 00  src: GUESS (confidence: low) (named from its use)
    char unk08;                         // 08
    char unk09;                         // 09
    char unk0A;                         // 0A
    char unk0B;                         // 0B
    SKD_METHOD char CanCrossEdge(void* nodeRef__p, void* searchCtx__p); // sub_1408e3ed0
    SKD_METHOD float CalculateCost(void* segStart__p, Struct_1404e9880* segEnd /* src: GUESS (medium) */); // sub_1408e3fc0
    SKD_METHOD void InitFromActor(const CombatNavmeshSearchT* combatNavmeshSearchT); // sub_1408e4420
};
