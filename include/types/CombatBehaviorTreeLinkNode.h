// CombatBehaviorTreeLinkNode -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatBehaviorTreeLinkNode.cpp;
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
struct CombatBehaviorTreeLinkNode;

struct CombatBehaviorThread;  // classhdr: method type
struct CombatBehaviorTreeLinkNode_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatBehaviorTreeLinkNode* self, unsigned int flags);
    /* 001 */ void* (*GetName)(CombatBehaviorTreeLinkNode* self);
    /* 002 */ void (*Enter)(CombatBehaviorTreeLinkNode* self, void* thread);
    /* 003 */ void (*Exit)(CombatBehaviorTreeLinkNode* self, void* thread);
    /* 004 */ void (*Update)(CombatBehaviorTreeLinkNode* self, void* thread);
    /* 005 */ void (*Abort)(CombatBehaviorTreeLinkNode* self, void* thread);
    /* 006 */ void (*SaveGame)(CombatBehaviorTreeLinkNode* self, void* thread, void* saveGameBuffer);
    /* 007 */ void (*LoadGame)(CombatBehaviorTreeLinkNode* self, void* thread, void* loadGameBuffer);
    /* 008 */ bool (*Validate)(CombatBehaviorTreeLinkNode* self, CombatBehaviorTreeNode* node);
    /* 009 */ void* (*GetType)(CombatBehaviorTreeLinkNode* self);
};
static_assert(sizeof(CombatBehaviorTreeLinkNode_vtbl) == 0x50, "CombatBehaviorTreeLinkNode vtable");

struct CombatBehaviorTreeLinkNode : public CombatBehaviorTreeNode {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatBehaviorTreeLinkNode();       // slot 000
    virtual SKD_METHOD void Enter(CombatBehaviorThread* thread__p /* src: GUESS (high) */) override; // slot 002  sub_140875840
    virtual bool Validate(CombatBehaviorTreeNode* node) override; // slot 008  retail: sub_1408758b0
    virtual void* GetType() override;                   // slot 009  retail: sub_140875900

    // flat union member was: const CombatBehaviorTreeLinkNode_vtbl* vtbl;  // classhdr: vtable access

    clib::BSFixedString linkName;             // 28  BSFixedString

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatBehaviorTreeLinkNode* DeletingDtor(unsigned int flag /* src: GUESS (low) (bit0 selects free-with-size path) */);       // sub_140874480
    SKD_METHOD unsigned int Validate_1408758b0(CombatBehaviorTreeNode* node /* src: COMMONLIB (vtable slot 0x8 parameter) */); // sub_1408758b0
    static __declspec(noinline) char** GetType_140875900();       // sub_140875900
};

static_assert(sizeof(CombatBehaviorTreeLinkNode) == 0x30, "CombatBehaviorTreeLinkNode layout");
static_assert(offsetof(CombatBehaviorTreeLinkNode, name) == 0x08, "CombatBehaviorTreeLinkNode layout");
static_assert(offsetof(CombatBehaviorTreeLinkNode, parent) == 0x10, "CombatBehaviorTreeLinkNode layout");
static_assert(offsetof(CombatBehaviorTreeLinkNode, children) == 0x18, "CombatBehaviorTreeLinkNode layout");
static_assert(offsetof(CombatBehaviorTreeLinkNode, childCount) == 0x20, "CombatBehaviorTreeLinkNode layout");
static_assert(offsetof(CombatBehaviorTreeLinkNode, pad24) == 0x24, "CombatBehaviorTreeLinkNode layout");
static_assert(offsetof(CombatBehaviorTreeLinkNode, linkName) == 0x28, "CombatBehaviorTreeLinkNode layout");
