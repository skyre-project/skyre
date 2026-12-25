// CombatBehaviorTreeExitWater -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTreeExitWater.cpp;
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
struct CombatBehaviorTreeExitWater;

struct CombatBehaviorTreeExitWater_vtbl {
    /* 000 */ void (*Initialize)(CombatBehaviorTreeExitWater* self);
};
static_assert(sizeof(CombatBehaviorTreeExitWater_vtbl) == 0x8, "CombatBehaviorTreeExitWater vtable");

struct CombatBehaviorTreeExitWater : public CombatBehaviorTree {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorTreeExitWater();      // slot 000

    // flat union member was: const CombatBehaviorTreeExitWater_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Initialize();                       // sub_1408bd190
};

static_assert(sizeof(CombatBehaviorTreeExitWater) == 0x18, "CombatBehaviorTreeExitWater layout");
static_assert(offsetof(CombatBehaviorTreeExitWater, name) == 0x08, "CombatBehaviorTreeExitWater layout");
static_assert(offsetof(CombatBehaviorTreeExitWater, root) == 0x10, "CombatBehaviorTreeExitWater layout");
