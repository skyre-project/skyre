// CombatTargetLocationAngle -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatTargetLocationAngle.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatTargetLocationAngle {
    unsigned char _pad_0[0x4];
    float width;                              // 04  src: FO4_PDB (confidence: medium) CombatTargetLocationAngle::fWidth
    float start;                              // 08  src: FO4_PDB (confidence: medium) CombatTargetLocationAngle::fStart
    float end;                                // 0C  src: FO4_PDB (confidence: medium) CombatTargetLocationAngle::fEnd
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_1408589c0
};
static_assert(sizeof(CombatTargetLocationAngle) == 0x10, "CombatTargetLocationAngle layout");  // size: Fallout 4's class, whose members fit everywhere the methods here read
