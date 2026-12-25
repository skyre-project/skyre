// CombatBehaviorTreeCloseMovement -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTreeCloseMovement.cpp, src/game/ai/combat/CombatBehaviorTreeCloseMovement_p2.cpp;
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
struct CombatBehaviorTreeCloseMovement;

struct CombatBehaviorTreeCloseMovement_vtbl {
    /* 000 */ void (*Initialize)(CombatBehaviorTreeCloseMovement* self);
};
static_assert(sizeof(CombatBehaviorTreeCloseMovement_vtbl) == 0x8, "CombatBehaviorTreeCloseMovement vtable");

struct CombatBehaviorTreeCloseMovement : public CombatBehaviorTree {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorTreeCloseMovement();  // slot 000

    // flat union member was: const CombatBehaviorTreeCloseMovement_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Initialize();                       // sub_140885fa0
    SKD_METHOD unsigned int IsTargetOutOfCloseRange();  // sub_140882350
};

static_assert(sizeof(CombatBehaviorTreeCloseMovement) == 0x18, "CombatBehaviorTreeCloseMovement layout");
static_assert(offsetof(CombatBehaviorTreeCloseMovement, name) == 0x08, "CombatBehaviorTreeCloseMovement layout");
static_assert(offsetof(CombatBehaviorTreeCloseMovement, root) == 0x10, "CombatBehaviorTreeCloseMovement layout");
