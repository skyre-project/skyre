// CombatBehaviorTreeNodeCondition -- layout inferred: the class TEMPLATE CombatBehaviorTreeNodeCondition<...>, 1
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTreeNodeCondition.cpp;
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
struct CombatBehaviorTreeNodeCondition;

struct Struct_1408b01e0;  // classhdr: method type
struct CombatBehaviorTreeNodeCondition_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatBehaviorTreeNodeCondition* self, unsigned int flags);
    /* 001 */ void* (*GetName)(CombatBehaviorTreeNodeCondition* self);
    /* 002 */ void (*Enter)(CombatBehaviorTreeNodeCondition* self, void* thread);
    /* 003 */ void (*Exit)(CombatBehaviorTreeNodeCondition* self, void* thread);
    /* 004 */ void (*Update)(CombatBehaviorTreeNodeCondition* self, void* thread);
    /* 005 */ void (*Abort)(CombatBehaviorTreeNodeCondition* self, void* thread);
    /* 006 */ void (*SaveGame)(CombatBehaviorTreeNodeCondition* self, void* thread, void* saveGameBuffer);
    /* 007 */ void (*LoadGame)(CombatBehaviorTreeNodeCondition* self, void* thread, void* loadGameBuffer);
    /* 008 */ bool (*Validate)(CombatBehaviorTreeNodeCondition* self, CombatBehaviorTreeNode* node);
    /* 009 */ void* (*GetType)(CombatBehaviorTreeNodeCondition* self);
};
static_assert(sizeof(CombatBehaviorTreeNodeCondition_vtbl) == 0x50, "CombatBehaviorTreeNodeCondition vtable");

struct CombatBehaviorTreeNodeCondition : public CombatBehaviorTreeNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorTreeNodeCondition();  // slot 000
    virtual __declspec(noinline) void* GetType() override;        // slot 009  sub_1408b0f90

    // flat union member was: const CombatBehaviorTreeNodeCondition_vtbl* vtbl; // classhdr: vtable access

    void* memberFunction;                     // 28  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)  // src: GUESS (confidence: medium) (called on the attacker ActorState; result is compared with the expected value)
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatBehaviorTreeNodeCondition* DeletingDtor(unsigned int flags);       // sub_1408af480
    SKD_METHOD void Enter(Struct_1408b01e0* thread /* src: GUESS (medium) */);                 // sub_1408b01e0
};

static_assert(sizeof(CombatBehaviorTreeNodeCondition) == 0x38, "CombatBehaviorTreeNodeCondition layout");
static_assert(offsetof(CombatBehaviorTreeNodeCondition, name) == 0x08, "CombatBehaviorTreeNodeCondition layout");
static_assert(offsetof(CombatBehaviorTreeNodeCondition, parent) == 0x10, "CombatBehaviorTreeNodeCondition layout");
static_assert(offsetof(CombatBehaviorTreeNodeCondition, children) == 0x18, "CombatBehaviorTreeNodeCondition layout");
static_assert(offsetof(CombatBehaviorTreeNodeCondition, childCount) == 0x20, "CombatBehaviorTreeNodeCondition layout");
static_assert(offsetof(CombatBehaviorTreeNodeCondition, pad24) == 0x24, "CombatBehaviorTreeNodeCondition layout");
static_assert(offsetof(CombatBehaviorTreeNodeCondition, memberFunction) == 0x28, "CombatBehaviorTreeNodeCondition layout");
static_assert(offsetof(CombatBehaviorTreeNodeCondition, unk30) == 0x30, "CombatBehaviorTreeNodeCondition layout");
