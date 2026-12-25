// CombatBehaviorSearchWander -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatBehaviorSearchWander.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorSearchWander {
    SKD_METHOD void Enter();                            // sub_1408c7430
    SKD_METHOD void* LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408c7860
    SKD_METHOD __int64 Update();                        // sub_1408c77b0
};
