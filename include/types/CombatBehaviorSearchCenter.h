// CombatBehaviorSearchCenter -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatBehaviorSearchCenter.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorSearchCenter {
    SKD_METHOD void Enter();                            // sub_1408c7f50
    SKD_METHOD long long LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) */); // sub_1408c8220
};
