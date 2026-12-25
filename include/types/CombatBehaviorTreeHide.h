// CombatBehaviorTreeHide -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTreeHide.cpp;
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
struct CombatBehaviorTreeHide;

struct CombatBehaviorTreeHide_vtbl {
    /* 000 */ void (*Initialize)(CombatBehaviorTreeHide* self);
};
static_assert(sizeof(CombatBehaviorTreeHide_vtbl) == 0x8, "CombatBehaviorTreeHide vtable");

struct CombatBehaviorTreeHide : public CombatBehaviorTree {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorTreeHide();           // slot 000

    // flat union member was: const CombatBehaviorTreeHide_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void BuildTree();                        // sub_1408a1ce0
};

static_assert(sizeof(CombatBehaviorTreeHide) == 0x18, "CombatBehaviorTreeHide layout");
static_assert(offsetof(CombatBehaviorTreeHide, name) == 0x08, "CombatBehaviorTreeHide layout");
static_assert(offsetof(CombatBehaviorTreeHide, root) == 0x10, "CombatBehaviorTreeHide layout");
