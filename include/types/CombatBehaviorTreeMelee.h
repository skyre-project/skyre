// CombatBehaviorTreeMelee -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTreeMelee.cpp;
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
struct CombatBehaviorTreeMelee;

struct CombatBehaviorTreeMelee_vtbl {
    /* 000 */ void (*Initialize)(CombatBehaviorTreeMelee* self);
};
static_assert(sizeof(CombatBehaviorTreeMelee_vtbl) == 0x8, "CombatBehaviorTreeMelee vtable");

struct CombatBehaviorTreeMelee : public CombatBehaviorTree {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorTreeMelee();          // slot 000

    // flat union member was: const CombatBehaviorTreeMelee_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void BuildTree();                        // sub_1408b9ba0
};

static_assert(sizeof(CombatBehaviorTreeMelee) == 0x18, "CombatBehaviorTreeMelee layout");
static_assert(offsetof(CombatBehaviorTreeMelee, name) == 0x08, "CombatBehaviorTreeMelee layout");
static_assert(offsetof(CombatBehaviorTreeMelee, root) == 0x10, "CombatBehaviorTreeMelee layout");
