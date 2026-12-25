// CombatBehaviorTreeRanged -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTreeRanged.cpp;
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
struct CombatBehaviorTreeRanged;

struct CombatBehaviorTreeRanged_vtbl {
    /* 000 */ void (*Initialize)(CombatBehaviorTreeRanged* self);
};
static_assert(sizeof(CombatBehaviorTreeRanged_vtbl) == 0x8, "CombatBehaviorTreeRanged vtable");

struct CombatBehaviorTreeRanged : public CombatBehaviorTree {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorTreeRanged();         // slot 000

    // flat union member was: const CombatBehaviorTreeRanged_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void BuildTree();                        // sub_14055e6f0
};

static_assert(sizeof(CombatBehaviorTreeRanged) == 0x18, "CombatBehaviorTreeRanged layout");
static_assert(offsetof(CombatBehaviorTreeRanged, name) == 0x08, "CombatBehaviorTreeRanged layout");
static_assert(offsetof(CombatBehaviorTreeRanged, root) == 0x10, "CombatBehaviorTreeRanged layout");
