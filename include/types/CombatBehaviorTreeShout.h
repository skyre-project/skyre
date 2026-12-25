// CombatBehaviorTreeShout -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTreeShout.cpp;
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
struct CombatBehaviorTreeShout;

struct CombatBehaviorTreeShout_vtbl {
    /* 000 */ void (*Initialize)(CombatBehaviorTreeShout* self);
};
static_assert(sizeof(CombatBehaviorTreeShout_vtbl) == 0x8, "CombatBehaviorTreeShout vtable");

struct CombatBehaviorTreeShout : public CombatBehaviorTree {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorTreeShout();          // slot 000

    // flat union member was: const CombatBehaviorTreeShout_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void BuildTree();                        // sub_1408d1500
};

static_assert(sizeof(CombatBehaviorTreeShout) == 0x18, "CombatBehaviorTreeShout layout");
static_assert(offsetof(CombatBehaviorTreeShout, name) == 0x08, "CombatBehaviorTreeShout layout");
static_assert(offsetof(CombatBehaviorTreeShout, root) == 0x10, "CombatBehaviorTreeShout layout");
