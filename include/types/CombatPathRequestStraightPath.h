// CombatPathRequestStraightPath -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatPathRequestStraightPath.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatPathT;  // classhdr: method type
struct CombatPathRequestStraightPath {
    SKD_METHOD bool Start(CombatPathT* request /* src: GUESS (low) */); // sub_1408daa90
};
