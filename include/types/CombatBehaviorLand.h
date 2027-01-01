// CombatBehaviorLand -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorLand.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorLand {
    SKD_METHOD void Enter();                            // sub_1408ab2d0
    __declspec(noinline) long long Update();                      // sub_1408ab630
    SKD_METHOD void* SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408ab7b0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408ab810

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* path;                              // 00  // src: FO4_PDB (confidence: medium) (CombatBehaviorLand::spPath)
    void* disableActionController;           // 08  // src: FO4_PDB (confidence: high) CombatBehaviorLand::spDisableActionController (controller created on Enter and saved after the path)
    float distance;                          // 10  // src: FO4_PDB (confidence: high) CombatBehaviorLand::fDistance (squared and compared with the distance to the landing marker)
};
static_assert(offsetof(CombatBehaviorLand, distance) == 0x10, "CombatBehaviorLand layout");
