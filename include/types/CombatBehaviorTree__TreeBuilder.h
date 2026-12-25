// CombatBehaviorTree::TreeBuilder -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTree/CombatBehaviorTree__TreeBuilder.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct CombatBehaviorTreeNode;

struct CombatBehaviorTree__TreeBuilder {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    clib::BSTArray<CombatBehaviorTreeNode*> nodeArray; // 00  BSTArray<CombatBehaviorTreeNode*>

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatBehaviorTree__TreeBuilder* AppendLastNode(char** srcRef /* src: GUESS (low) */); // sub_140873e50
    SKD_METHOD char*** sub_140873ee0(char* children /* src: GUESS (low) */); // sub_140873ee0
};

static_assert(sizeof(CombatBehaviorTree__TreeBuilder) == 0x18, "CombatBehaviorTree__TreeBuilder layout");
static_assert(offsetof(CombatBehaviorTree__TreeBuilder, nodeArray) == 0x00, "CombatBehaviorTree__TreeBuilder layout");
