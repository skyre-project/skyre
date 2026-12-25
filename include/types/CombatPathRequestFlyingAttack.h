// CombatPathRequestFlyingAttack -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatPathRequestFlyingAttack.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatPathRequestFlyingAttack {
    SKD_METHOD long long LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_1408db7e0
    SKD_METHOD void SetupRequest(void* src__p);         // sub_1408db740
};
