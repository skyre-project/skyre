// WeightedRandomChildSelector -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/WeightedRandomChildSelector.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatBehaviorTreeNode;  // classhdr: method type
struct WeightedRandomChildSelector {
    static SKD_METHOD bool Validate(CombatBehaviorTreeNode* self /* src: GUESS (low) */); // sub_14086ffb0
    SKD_METHOD void LoadGame(char* b);                  // sub_14086ff90
};
