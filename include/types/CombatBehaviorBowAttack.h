// CombatBehaviorBowAttack -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorBowAttack.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorBowAttack {
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_14055e670
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_14055e6b0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    unsigned char bowDrawnTimeStamp[0x8];    // 08  // src: FO4_PDB (confidence: medium) (CombatBehaviorBowAttack::BowDrawnTimeStamp)
};
static_assert(offsetof(CombatBehaviorBowAttack, bowDrawnTimeStamp) == 0x8, "CombatBehaviorBowAttack layout");
