// CombatBehaviorTreeFlankingMovement -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTreeFlankingMovement.cpp;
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
struct CombatBehaviorTreeFlankingMovement;

struct CombatBehaviorTreeFlankingMovement_vtbl {
    /* 000 */ void (*Initialize)(CombatBehaviorTreeFlankingMovement* self);
};
static_assert(sizeof(CombatBehaviorTreeFlankingMovement_vtbl) == 0x8, "CombatBehaviorTreeFlankingMovement vtable");

struct CombatBehaviorTreeFlankingMovement : public CombatBehaviorTree {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorTreeFlankingMovement(); // slot 000

    // flat union member was: const CombatBehaviorTreeFlankingMovement_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void BuildTree();                        // sub_140899130
};

static_assert(sizeof(CombatBehaviorTreeFlankingMovement) == 0x18, "CombatBehaviorTreeFlankingMovement layout");
static_assert(offsetof(CombatBehaviorTreeFlankingMovement, name) == 0x08, "CombatBehaviorTreeFlankingMovement layout");
static_assert(offsetof(CombatBehaviorTreeFlankingMovement, root) == 0x10, "CombatBehaviorTreeFlankingMovement layout");
