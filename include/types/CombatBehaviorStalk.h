// CombatBehaviorStalk -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorStalk.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorStalk {
    SKD_METHOD __int64 Enter();                         // sub_1408984c0
    SKD_METHOD void Update();                           // sub_140898650
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408989e0
    SKD_METHOD void* LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_140898a20

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* path;                              // 00  // src: GUESS (confidence: high) (Update stores a new combat path here, updates it and releases it)
    uint32_t stalkTimer;                     // 08  // src: FO4_PDB (confidence: medium) (CombatBehaviorStalk::StalkTimer)
    float stalkTimerTargetTime;              // 0C  // src: FO4_PDB (confidence: high) CombatBehaviorStalk::StalkTimer.fTargetTime (set from CalcStalkTime next to the start time)
    void* aimController;                     // 10  // src: FO4_PDB (confidence: high) CombatBehaviorStalk::spAimController (new tracking aim controller stored on Enter and saved last)
};
static_assert(offsetof(CombatBehaviorStalk, aimController) == 0x10, "CombatBehaviorStalk layout");
