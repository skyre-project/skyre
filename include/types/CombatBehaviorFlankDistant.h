// CombatBehaviorFlankDistant -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/game/ai/combat/CombatBehaviorFlankDistant.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatPath;
struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct CombatBehaviorFlankDistant {
    SKD_METHOD void Enter();                            // sub_140898ac0
    SKD_METHOD void Update();                           // sub_140898fb0
    SKD_METHOD void* LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_140899090
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_140899050

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    CombatPath* path;                         // 00  src: GUESS (medium)  // type src: FO4_PDB
};
static_assert(offsetof(CombatBehaviorFlankDistant, path) == 0x00, "CombatBehaviorFlankDistant layout");
