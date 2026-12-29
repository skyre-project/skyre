// PriorityChildSelector -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/PriorityChildSelector.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatBehaviorTreeNodeObjectBase;  // classhdr: method type
struct PriorityChildSelector {
    SKD_METHOD unsigned int SelectChild(void* list__p, unsigned int startIndex /* src: GUESS (medium) */); // sub_14086fb00
    static SKD_METHOD bool Validate(CombatBehaviorTreeNodeObjectBase* selectorNode /* src: GUESS (low) */); // sub_14086fb70
};
