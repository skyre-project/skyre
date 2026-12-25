// CombatBehaviorTreeUsePotion -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTreeUsePotion.cpp;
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
struct CombatBehaviorTreeUsePotion;

struct CombatBehaviorTreeUsePotion_vtbl {
    /* 000 */ void (*Initialize)(CombatBehaviorTreeUsePotion* self);
};
static_assert(sizeof(CombatBehaviorTreeUsePotion_vtbl) == 0x8, "CombatBehaviorTreeUsePotion vtable");

struct CombatBehaviorTreeUsePotion : public CombatBehaviorTree {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorTreeUsePotion();      // slot 000

    // flat union member was: const CombatBehaviorTreeUsePotion_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Initialize();                       // sub_1408d7fd0
};

static_assert(sizeof(CombatBehaviorTreeUsePotion) == 0x18, "CombatBehaviorTreeUsePotion layout");
static_assert(offsetof(CombatBehaviorTreeUsePotion, name) == 0x08, "CombatBehaviorTreeUsePotion layout");
static_assert(offsetof(CombatBehaviorTreeUsePotion, root) == 0x10, "CombatBehaviorTreeUsePotion layout");
