// CombatRayCastPath -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatRayCastPath.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatRayCastPath {
    SKD_METHOD bool BuildPath(char* payload /* src: GUESS (low) */, void* rec__p); // sub_1408de640
    SKD_METHOD bool GetResult(void* out__p);            // sub_1408de880
    SKD_METHOD void BuildPath_1408deb50(void* a2__p);   // sub_1408deb50
    SKD_METHOD void* Construct_1408e3330();             // sub_1408e3330
};
