// CombatBehaviorTrackTarget -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/game/ai/combat/CombatBehaviorTrackTarget.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatTrackTargetAimController;
struct CombatBehaviorTreeNodeObject;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorTrackTarget {
    SKD_METHOD long long* Construct_1408baf60(float scale /* src: GUESS (low) */, char flag /* src: GUESS (low) */); // sub_1408baf60
    static __declspec(noinline) CombatBehaviorTreeNodeObject* Create(); // sub_1408a6110
    SKD_METHOD long long LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) */); // sub_1408bb0c0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    CombatTrackTargetAimController* aimController;  // 00  src: GUESS (low)  // type src: FO4_PDB
};
static_assert(offsetof(CombatBehaviorTrackTarget, aimController) == 0x00, "CombatBehaviorTrackTarget layout");
