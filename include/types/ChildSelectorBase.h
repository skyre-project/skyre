// ChildSelectorBase -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/ChildSelectorBase.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatBehaviorTreeNodeObjectBase;  // classhdr: method type
struct ChildSelectorBase {
    static SKD_METHOD unsigned int ValidateChildren(CombatBehaviorTreeNodeObjectBase* list /* src: GUESS (low) */, unsigned long long* expected /* src: GUESS (medium) */); // sub_14086fa60
};
