// CombatBehaviorChase -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorChase.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatTargetLocationSearch;
struct CombatPath;
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorChase {
    SKD_METHOD void Enter();                            // sub_140897b80
    SKD_METHOD void Update();                           // sub_1408980d0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_140898370
    SKD_METHOD __int64 LoadGame(BGSLoadGameBuffer* source /* src: GUESS (low) */); // sub_1408983c0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    CombatPath* path;                        // 00  // src: GUESS (confidence: high) (receiver of CombatPath_Start, CombatPath_Update and CombatPath_Stop)  // type src: FO4_PDB
    CombatTargetLocationSearch* targetLocationSearch;  // 08  // src: FO4_PDB (confidence: medium) (CombatBehaviorChase::spTargetLocationSearch)  // type src: FO4_PDB
    void* targetLocationSearchResult;        // 10  // src: FO4_PDB (confidence: medium) (CombatBehaviorChase::spTargetLocationSearchResult)
    void* aimController;                     // 18  // src: FO4_PDB (confidence: high) CombatBehaviorChase::spAimController (assigned on Enter and saved second, after the path)
};
static_assert(offsetof(CombatBehaviorChase, aimController) == 0x18, "CombatBehaviorChase layout");
