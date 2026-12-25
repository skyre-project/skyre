// CombatBehaviorTreeCombat -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTreeCombat.cpp;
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
struct CombatBehaviorTreeCombat;

struct CombatBehaviorTreeCombat_vtbl {
    /* 000 */ void (*Initialize)(CombatBehaviorTreeCombat* self);
};
static_assert(sizeof(CombatBehaviorTreeCombat_vtbl) == 0x8, "CombatBehaviorTreeCombat vtable");

struct CombatBehaviorTreeCombat : public CombatBehaviorTree {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorTreeCombat();         // slot 000

    // flat union member was: const CombatBehaviorTreeCombat_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Initialize();                       // sub_140874a00
};

static_assert(sizeof(CombatBehaviorTreeCombat) == 0x18, "CombatBehaviorTreeCombat layout");
static_assert(offsetof(CombatBehaviorTreeCombat, name) == 0x08, "CombatBehaviorTreeCombat layout");
static_assert(offsetof(CombatBehaviorTreeCombat, root) == 0x10, "CombatBehaviorTreeCombat layout");
