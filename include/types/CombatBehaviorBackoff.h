// CombatBehaviorBackoff -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorBackoff.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorBackoff {
    SKD_METHOD void Enter();                            // sub_1408854b0
    SKD_METHOD void Update();                           // sub_140885810
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_140885a50
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream); // sub_140885a90

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* path;                              // 00  // src: FO4_PDB (confidence: high) CombatBehaviorBackoff::spPath (path saved and loaded after the timer, as in FO4)
    float checkPathTimerStartTime;           // 08  // src: FO4_PDB (confidence: high) CombatBehaviorBackoff::CheckPathTimer.fStartTime (the only timer, saved and loaded before the path)
    float unk0C;                             // 0C
};
static_assert(offsetof(CombatBehaviorBackoff, unk0C) == 0xC, "CombatBehaviorBackoff layout");
