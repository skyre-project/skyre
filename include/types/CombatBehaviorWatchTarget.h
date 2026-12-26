// CombatBehaviorWatchTarget -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorWatchTarget.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorWatchTarget {
    SKD_METHOD char* Construct_1408bb120(float offsetX /* src: GUESS (low) */, float aimScale /* src: GUESS (low) */, bool forceAim /* src: GUESS (low) */); // sub_1408bb120
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408bb280
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408bb2c0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* aimController;                     // 00  // src: FO4_PDB (confidence: high) CombatBehaviorWatchTarget::spAimController (new tracking aim controller stored in the constructor)
    clib::AITimer timer;                      // 8  // src: FO4_PDB (confidence: high) CombatBehaviorWatchTarget::Timer (saved and loaded with the timer functions)
};
static_assert(offsetof(CombatBehaviorWatchTarget, timer) == 0x8, "CombatBehaviorWatchTarget layout");
