// CombatBehaviorTreeActionEquipmentSelector -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTreeActionEquipmentSelector.cpp;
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
struct CombatBehaviorTreeActionEquipmentSelector;

struct CombatBehaviorTreeActionEquipmentSelector_vtbl {
    /* 000 */ void (*Initialize)(CombatBehaviorTreeActionEquipmentSelector* self);
};
static_assert(sizeof(CombatBehaviorTreeActionEquipmentSelector_vtbl) == 0x8, "CombatBehaviorTreeActionEquipmentSelector vtable");

struct CombatBehaviorTreeActionEquipmentSelector : public CombatBehaviorTree {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorTreeActionEquipmentSelector(); // slot 000

    // flat union member was: const CombatBehaviorTreeActionEquipmentSelector_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void BuildEquipTree();                   // sub_14087a740
};

static_assert(sizeof(CombatBehaviorTreeActionEquipmentSelector) == 0x18, "CombatBehaviorTreeActionEquipmentSelector layout");
static_assert(offsetof(CombatBehaviorTreeActionEquipmentSelector, name) == 0x08, "CombatBehaviorTreeActionEquipmentSelector layout");
static_assert(offsetof(CombatBehaviorTreeActionEquipmentSelector, root) == 0x10, "CombatBehaviorTreeActionEquipmentSelector layout");
