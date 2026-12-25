// CombatBehaviorTreeSearch -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTreeSearch.cpp;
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
struct CombatBehaviorTreeSearch;

struct CombatBehaviorTreeSearch_vtbl {
    /* 000 */ void (*Initialize)(CombatBehaviorTreeSearch* self);
};
static_assert(sizeof(CombatBehaviorTreeSearch_vtbl) == 0x8, "CombatBehaviorTreeSearch vtable");

struct CombatBehaviorTreeSearch : public CombatBehaviorTree {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorTreeSearch();         // slot 000

    // flat union member was: const CombatBehaviorTreeSearch_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Initialize();                       // sub_1408c8b10
};

static_assert(sizeof(CombatBehaviorTreeSearch) == 0x18, "CombatBehaviorTreeSearch layout");
static_assert(offsetof(CombatBehaviorTreeSearch, name) == 0x08, "CombatBehaviorTreeSearch layout");
static_assert(offsetof(CombatBehaviorTreeSearch, root) == 0x10, "CombatBehaviorTreeSearch layout");
