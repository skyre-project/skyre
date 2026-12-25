// ConditionalChildSelector -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/ConditionalChildSelector.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatBehaviorTreeNode;  // classhdr: method type
struct CombatBehaviorTreeNodeObjectBase;  // classhdr: method type
struct ConditionalChildSelector {
    SKD_METHOD int SelectChild(CombatBehaviorTreeNode* list /* src: GUESS (medium) */, int startIndex /* src: GUESS (medium) */); // sub_140870110
    static SKD_METHOD bool Validate(CombatBehaviorTreeNodeObjectBase* apNode /* name src: FO4_PDB */); // sub_140870170
};
