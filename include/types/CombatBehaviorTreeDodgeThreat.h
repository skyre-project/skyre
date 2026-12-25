// CombatBehaviorTreeDodgeThreat -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTreeDodgeThreat.cpp;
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
struct CombatBehaviorTreeDodgeThreat;

struct CombatBehaviorTreeDodgeThreat_vtbl {
    /* 000 */ void (*Initialize)(CombatBehaviorTreeDodgeThreat* self);
};
static_assert(sizeof(CombatBehaviorTreeDodgeThreat_vtbl) == 0x8, "CombatBehaviorTreeDodgeThreat vtable");

struct CombatBehaviorTreeDodgeThreat : public CombatBehaviorTree {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorTreeDodgeThreat();    // slot 000

    // flat union member was: const CombatBehaviorTreeDodgeThreat_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Construct_14087ebf0(); // sub_14087ebf0
};

static_assert(sizeof(CombatBehaviorTreeDodgeThreat) == 0x18, "CombatBehaviorTreeDodgeThreat layout");
static_assert(offsetof(CombatBehaviorTreeDodgeThreat, name) == 0x08, "CombatBehaviorTreeDodgeThreat layout");
static_assert(offsetof(CombatBehaviorTreeDodgeThreat, root) == 0x10, "CombatBehaviorTreeDodgeThreat layout");
