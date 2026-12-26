// CombatBehaviorHover -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorHover.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorHover {
    SKD_METHOD long long Enter();                       // sub_1408a9a40
    SKD_METHOD void Exit();                             // sub_1408aa3c0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408aa490
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408aa4e0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* path;                              // 00  // src: GUESS (confidence: medium) (receives the combat path built from the hover goals, which is then started)
    void* disableActionController;           // 08  // src: GUESS (confidence: high) (holds the newly constructed CombatDisableActionController)
    unsigned char _pad_10[0x4];
    float hoverTimerTargetTime;              // 14  // src: FO4_PDB (confidence: medium) CombatBehaviorHover::HoverTimer.fTargetTime (Exit only acts while it is set, as FO4 does with the hover timer)
};
static_assert(offsetof(CombatBehaviorHover, hoverTimerTargetTime) == 0x14, "CombatBehaviorHover layout");
