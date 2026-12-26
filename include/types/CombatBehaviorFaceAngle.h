// CombatBehaviorFaceAngle -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorFaceAngle.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorFaceAngle {
    SKD_METHOD char* Construct_1408bb330(float value /* src: GUESS (medium) */, bool withGetter /* src: GUESS (medium) */); // sub_1408bb330
    SKD_METHOD void Update();                           // sub_1408bb510
    SKD_METHOD void* LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408bb690

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* aimController;                     // 00  // src: FO4_PDB (confidence: medium) (CombatBehaviorFaceAngle::spAimController)
    float angle;                             // 08  // src: FO4_PDB (confidence: high) CombatBehaviorFaceAngle::fAngle (heading used with sine and cosine, offset by the actor heading)
};
static_assert(offsetof(CombatBehaviorFaceAngle, angle) == 0x8, "CombatBehaviorFaceAngle layout");
