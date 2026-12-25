// CombatBehaviorTreeAction -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTreeAction.cpp;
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
struct CombatBehaviorTreeAction;

struct CombatBehaviorTreeAction_vtbl {
    /* 000 */ void (*Initialize)(CombatBehaviorTreeAction* self);
};
static_assert(sizeof(CombatBehaviorTreeAction_vtbl) == 0x8, "CombatBehaviorTreeAction vtable");

struct CombatBehaviorTreeAction : public CombatBehaviorTree {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorTreeAction();         // slot 000

    // flat union member was: const CombatBehaviorTreeAction_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Initialize();                       // sub_14087a420
};

static_assert(sizeof(CombatBehaviorTreeAction) == 0x18, "CombatBehaviorTreeAction layout");
static_assert(offsetof(CombatBehaviorTreeAction, name) == 0x08, "CombatBehaviorTreeAction layout");
static_assert(offsetof(CombatBehaviorTreeAction, root) == 0x10, "CombatBehaviorTreeAction layout");
