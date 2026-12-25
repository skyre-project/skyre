// ValueChildSelector -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/ValueChildSelector.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatBehaviorTreeValueNodeT;  // classhdr: method type
struct CombatBehaviorTreeNode;  // classhdr: method type
struct ValueChildSelector {
    SKD_METHOD unsigned int SelectChild(CombatBehaviorTreeValueNodeT* apNode /* name src: FO4_PDB */, unsigned int auiCurrentChild /* name src: FO4_PDB */); // sub_14086ffe0
    static SKD_METHOD unsigned char Validate(CombatBehaviorTreeNode* apNode /* name src: FO4_PDB */); // sub_140870060
};
