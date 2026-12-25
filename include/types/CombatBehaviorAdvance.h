// CombatBehaviorAdvance -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatBehaviorAdvance.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct CombatBehaviorAdvance {
    SKD_METHOD void Update();                           // sub_140882fb0
    static SKD_METHOD void Exit();                      // sub_140883250
    SKD_METHOD __int64 LoadGame(BGSLoadGameBuffer* source /* src: GUESS (medium) */); // sub_140883300
    SKD_METHOD void Enter();                            // sub_140882ab0
    SKD_METHOD void Destruct_140887d80();               // sub_140887d80
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408832b0
};
