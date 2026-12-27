// CombatBehaviorTreeValueNode -- layout inferred: the class TEMPLATE CombatBehaviorTreeValueNode<...>, 2
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTreeValueNode.cpp;
// keep it in step with the class file.
// REAL BASES: CombatBehaviorTreeWrapperNode at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatBehaviorTreeWrapperNode=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatBehaviorTreeWrapperNode.h"

struct CombatBehaviorTreeNode;
struct CombatBehaviorTreeValueNode;

struct CombatBehaviorTreeValueNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatBehaviorTreeValueNode* self, unsigned int flags);
    /* 001 */ void* (*GetName)(CombatBehaviorTreeValueNode* self);
    /* 002 */ void (*Enter)(CombatBehaviorTreeValueNode* self, void* thread);
    /* 003 */ void (*Exit)(CombatBehaviorTreeValueNode* self, void* thread);
    /* 004 */ void (*Update)(CombatBehaviorTreeValueNode* self, void* thread);
    /* 005 */ void (*Abort)(CombatBehaviorTreeValueNode* self, void* thread);
    /* 006 */ void (*SaveGame)(CombatBehaviorTreeValueNode* self, void* thread, void* saveGameBuffer);
    /* 007 */ void (*LoadGame)(CombatBehaviorTreeValueNode* self, void* thread, void* loadGameBuffer);
    /* 008 */ bool (*Validate)(CombatBehaviorTreeValueNode* self, CombatBehaviorTreeNode* node);
    /* 009 */ void* (*GetType)(CombatBehaviorTreeValueNode* self);
    /* 00A */ void* GetValue;  // src: LE_MAP
};
static_assert(sizeof(CombatBehaviorTreeValueNode_vtbl) == 0x58, "CombatBehaviorTreeValueNode vtable");

struct CombatBehaviorTreeValueNode : public CombatBehaviorTreeWrapperNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorTreeValueNode();      // slot 000
    virtual void GetValue();                            // slot 00A  signature unknown

    // flat union member was: const CombatBehaviorTreeValueNode_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatBehaviorTreeValueNode* DeletingDtor_UInt(unsigned int deleteFlag /* src: GUESS (medium) */);      // sub_14087c4f0
    SKD_METHOD char* GetType_UInt();                    // sub_14087d3b0
    SKD_METHOD CombatBehaviorTreeValueNode* DeletingDtor_float(unsigned int flag); // sub_140888460
    static SKD_METHOD long long* GetNodeTypeName();     // sub_140871420
};

static_assert(sizeof(CombatBehaviorTreeValueNode) == 0x28, "CombatBehaviorTreeValueNode layout");
static_assert(offsetof(CombatBehaviorTreeValueNode, name) == 0x08, "CombatBehaviorTreeValueNode layout");
static_assert(offsetof(CombatBehaviorTreeValueNode, parent) == 0x10, "CombatBehaviorTreeValueNode layout");
static_assert(offsetof(CombatBehaviorTreeValueNode, children) == 0x18, "CombatBehaviorTreeValueNode layout");
static_assert(offsetof(CombatBehaviorTreeValueNode, childCount) == 0x20, "CombatBehaviorTreeValueNode layout");
static_assert(offsetof(CombatBehaviorTreeValueNode, pad24) == 0x24, "CombatBehaviorTreeValueNode layout");
