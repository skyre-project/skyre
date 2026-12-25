// CombatBehaviorTreeBlock -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTreeBlock.cpp;
// keep it in step with the class file.
// REAL BASES: CombatBehaviorTree at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatBehaviorTree=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatBehaviorTree.h"

struct CombatBehaviorTreeNode;
struct CombatBehaviorTreeBlock;

struct CombatBehaviorTreeBlock_vtbl {
    /* 000 */ void (*Initialize)(CombatBehaviorTreeBlock* self);
};
static_assert(sizeof(CombatBehaviorTreeBlock_vtbl) == 0x8, "CombatBehaviorTreeBlock vtable");

struct CombatBehaviorTreeBlock : public CombatBehaviorTree {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorTreeBlock();          // slot 000

    // flat union member was: const CombatBehaviorTreeBlock_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void BuildContextBlock();                // sub_1408809c0
};

static_assert(sizeof(CombatBehaviorTreeBlock) == 0x18, "CombatBehaviorTreeBlock layout");
static_assert(offsetof(CombatBehaviorTreeBlock, name) == 0x08, "CombatBehaviorTreeBlock layout");
static_assert(offsetof(CombatBehaviorTreeBlock, root) == 0x10, "CombatBehaviorTreeBlock layout");
