// CombatBehaviorTreeNodeUpdateFunction -- layout inferred: the class TEMPLATE CombatBehaviorTreeNodeUpdateFunction<...>, 1
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTreeNodeUpdateFunction.cpp;
// keep it in step with the class file.
// REAL BASES: CombatBehaviorTreeNode at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatBehaviorTreeNode=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatBehaviorTreeNode.h"

struct CombatBehaviorTreeNode;
struct CombatBehaviorTreeNodeUpdateFunction;

struct CombatBehaviorThread;  // classhdr: method type
struct CombatBehaviorTreeNodeUpdateFunction_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatBehaviorTreeNodeUpdateFunction* self, unsigned int flags);
    /* 001 */ void* (*GetName)(CombatBehaviorTreeNodeUpdateFunction* self);
    /* 002 */ void (*Enter)(CombatBehaviorTreeNodeUpdateFunction* self, void* thread);
    /* 003 */ void (*Exit)(CombatBehaviorTreeNodeUpdateFunction* self, void* thread);
    /* 004 */ void (*Update)(CombatBehaviorTreeNodeUpdateFunction* self, void* thread);
    /* 005 */ void (*Abort)(CombatBehaviorTreeNodeUpdateFunction* self, void* thread);
    /* 006 */ void (*SaveGame)(CombatBehaviorTreeNodeUpdateFunction* self, void* thread, void* saveGameBuffer);
    /* 007 */ void (*LoadGame)(CombatBehaviorTreeNodeUpdateFunction* self, void* thread, void* loadGameBuffer);
    /* 008 */ bool (*Validate)(CombatBehaviorTreeNodeUpdateFunction* self, CombatBehaviorTreeNode* node);
    /* 009 */ void* (*GetType)(CombatBehaviorTreeNodeUpdateFunction* self);
};
static_assert(sizeof(CombatBehaviorTreeNodeUpdateFunction_vtbl) == 0x50, "CombatBehaviorTreeNodeUpdateFunction vtable");

struct CombatBehaviorTreeNodeUpdateFunction : public CombatBehaviorTreeNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorTreeNodeUpdateFunction(); // slot 000

    // flat union member was: const CombatBehaviorTreeNodeUpdateFunction_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatBehaviorTreeNodeUpdateFunction* DeletingDtor(char flags);  // sub_1408cee20
    SKD_METHOD __int64 ExecuteBehaviorCallback(CombatBehaviorThread* actor__p /* src: GUESS (medium) */); // sub_1408d0a00
};

static_assert(sizeof(CombatBehaviorTreeNodeUpdateFunction) == 0x28, "CombatBehaviorTreeNodeUpdateFunction layout");
static_assert(offsetof(CombatBehaviorTreeNodeUpdateFunction, name) == 0x08, "CombatBehaviorTreeNodeUpdateFunction layout");
static_assert(offsetof(CombatBehaviorTreeNodeUpdateFunction, parent) == 0x10, "CombatBehaviorTreeNodeUpdateFunction layout");
static_assert(offsetof(CombatBehaviorTreeNodeUpdateFunction, children) == 0x18, "CombatBehaviorTreeNodeUpdateFunction layout");
static_assert(offsetof(CombatBehaviorTreeNodeUpdateFunction, childCount) == 0x20, "CombatBehaviorTreeNodeUpdateFunction layout");
static_assert(offsetof(CombatBehaviorTreeNodeUpdateFunction, pad24) == 0x24, "CombatBehaviorTreeNodeUpdateFunction layout");
